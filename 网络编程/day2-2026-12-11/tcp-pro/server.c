#include <stdio.h>
#include <sys/types.h>
#include <sys/socket.h>
#include <arpa/inet.h>
#include <unistd.h>
#include <stdlib.h>

int main(int argc, char const *argv[]) {
    if (argc != 2) {
        printf("pls input port\n");
        return -1;
    }
    // socket
    int socketid = socket(AF_INET, SOCK_STREAM, 0);
    if (socketid < 0) {
        perror("socker err");
        return -1;
    }
    // bind
    struct sockaddr_in addr;
    addr.sin_family = AF_INET;
    addr.sin_port = htons(atoi(argv[1]));
    // addr.sin_addr.s_addr = inet_addr("0.0.0.0");
    addr.sin_addr.s_addr = INADDR_ANY;
    printf("服务端地址：%s:%d\n", inet_ntoa(addr.sin_addr), ntohs(addr.sin_port));

    if (bind(socketid, (struct sockaddr *)&addr, sizeof(addr)) < 0) {
        perror("bind err");
        return -1;
    }
    // listen
    if (listen(socketid, 5) < 0) {
        perror("listen err");
        return -1;
    }
    // accept
    int acceptid;
    struct sockaddr_in clientaddr;
    socklen_t size = sizeof(clientaddr);

    while (1) {
        if ((acceptid = accept(socketid, (struct sockaddr *)&clientaddr, &size)) < 0) {
            perror("accept err");
            return -1;
        }
        printf("连接成功,客户端地址：%s:%d\n", inet_ntoa(clientaddr.sin_addr), ntohs(clientaddr.sin_port));
        // receive
        char buf[32] = {0};
        while (1) {
            int n = recv(acceptid, buf, sizeof(buf), 0);
            if (n == 0) {
                printf("客户端退出,继续等待连接\n");
                break;
            } else if (n < 0) {
                printf("接收失败\n");
            }
            printf("接收成功，接收到的字符串：%s\n", buf);
        }
        close(acceptid);
    }
    close(socketid);

    return 0;
}
