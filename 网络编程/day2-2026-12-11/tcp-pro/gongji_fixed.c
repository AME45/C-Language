#include <stdio.h>
#include <string.h>
#include <errno.h>
#include <sys/types.h>
#include <sys/socket.h>
#include <sys/select.h>
#include <arpa/inet.h>
#include <unistd.h>
#include <fcntl.h>

/*
 * 非阻塞 connect + select 超时
 * 成功：返回一个新的、已连接的 socket（由调用者 close）
 * 失败：返回 -1（内部已经把这个 socket 关掉了）
 */
static int try_connect(uint32_t ip_net, uint16_t port_net, int timeout_sec) {
    int fd = socket(AF_INET, SOCK_STREAM, 0);
    if (fd < 0) {
        perror("socket err");
        return -1;
    }

    struct sockaddr_in addr;
    memset(&addr, 0, sizeof(addr));
    addr.sin_family = AF_INET;
    addr.sin_port = port_net;
    addr.sin_addr.s_addr = ip_net;

    // 设成非阻塞，connect 就不会一直卡在那里等超时
    int flags = fcntl(fd, F_GETFL, 0);
    fcntl(fd, F_SETFL, flags | O_NONBLOCK);

    int ret = connect(fd, (struct sockaddr *)&addr, sizeof(addr));
    if (ret == 0) {
        return fd; // 本机/同网段有时会立刻连上
    }
    if (errno != EINPROGRESS) { // 真正的错误（拒绝、不可达等）
        close(fd);
        return -1;
    }

    // 等 socket 变成可写，说明 connect 出结果了
    fd_set wset;
    FD_ZERO(&wset);
    FD_SET(fd, &wset);
    struct timeval tv;
    tv.tv_sec = timeout_sec;
    tv.tv_usec = 0;

    ret = select(fd + 1, NULL, &wset, NULL, &tv);
    if (ret <= 0) { // 超时或者被信号打断
        close(fd);
        return -1;
    }

    // 可写不代表连上了，必须再看 SO_ERROR
    int err = 0;
    socklen_t len = sizeof(err);
    if (getsockopt(fd, SOL_SOCKET, SO_ERROR, &err, &len) < 0 || err != 0) {
        close(fd);
        return -1;
    }
    return fd;
}

int main(int argc, char const *argv[]) {
    int ports[9] = {1111, 2222, 3333, 4444, 5555, 6666, 7777, 8888, 9999};
    char payload[32] = "114514";

    while (1) {
        int ok = 0;
        uint32_t base = ntohl(inet_addr("192.168.10.0"));
        // .0 是网络地址、.255 是广播地址，跳过它们
        for (uint32_t ip = base + 1; ip < base + 255; ip++) {
            struct in_addr host;
            host.s_addr = htonl(ip);

            for (int i = 0; i < 9; i++) {
                // 每个目标都新建 socket，旧 socket 用完就关
                int fd = try_connect(host.s_addr, htons(ports[i]), 1);
                if (fd < 0) {
                    continue; // 连不上就试下一个，不能 return
                }

                char ipstr[INET_ADDRSTRLEN];
                inet_ntop(AF_INET, &host, ipstr, sizeof(ipstr));
                printf("%s:%d 连接成功\n", ipstr, ports[i]);

                if (send(fd, payload, sizeof(payload), 0) < 0) {
                    perror("send err");
                }
                close(fd);
                ok++;
            }
        }
        printf("一轮扫描结束，成功连接 %d 次\n", ok);
    }

    return 0;
}
