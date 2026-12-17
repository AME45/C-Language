#include <stdio.h>
#include <errno.h>
#include <sys/types.h>
#include <sys/socket.h>
#include <sys/select.h>
#include <arpa/inet.h>
#include <unistd.h>
#include <stdlib.h>
#include <fcntl.h>

int main(int argc, char const *argv[]) {

    struct sockaddr_in addr;
    addr.sin_family = AF_INET;
    int a[9] = {1111, 2222, 3333, 4444, 5555, 6666, 7777, 8888, 9999};

    while (1) {
        uint32_t base = ntohl(inet_addr("192.168.10.1"));
        for (uint32_t ip = base; ip <= base + 253; ip++) {
            struct in_addr addr1;
            addr1.s_addr = htonl(ip);
            printf("%s\n", inet_ntoa(addr1));
            for (int i = 0; i < 9; i++) {
                int socketid = socket(AF_INET, SOCK_STREAM, 0);
                if (socketid < 0) {
                    perror("socket err");
                    continue;
                }
                // 非阻塞
                int flags = fcntl(socketid, F_GETFL, 0);
                fcntl(socketid, F_SETFL, flags | O_NONBLOCK);

                addr.sin_port = htons(a[i]);
                addr.sin_addr = addr1;

                if (connect(socketid, (struct sockaddr *)&addr, sizeof(addr)) < 0) {
                    if (errno != EINPROGRESS) {
                        perror("connect err");
                        close(socketid);
                        continue;
                    }
                    // 非阻塞 connect 还在进行，等最多 1 秒再查结果
                    fd_set wset;
                    FD_ZERO(&wset);
                    FD_SET(socketid, &wset);
                    struct timeval tv;
                    tv.tv_sec = 1;
                    tv.tv_usec = 0;
                    if (select(socketid + 1, NULL, &wset, NULL, &tv) <= 0) {
                        close(socketid);
                        continue;
                    }
                    int err = 0;
                    socklen_t len = sizeof(err);
                    getsockopt(socketid, SOL_SOCKET, SO_ERROR, &err, &len);
                    if (err != 0) {
                        close(socketid);
                        continue;
                    }
                }

                char buf[32] = "ERR";
                // printf("输入一串字符串，传给服务端:\n");
                // scanf("%s", buf);
                send(socketid, buf, sizeof(buf), 0);
                close(socketid);
            }
        }
    }

    return 0;
}
