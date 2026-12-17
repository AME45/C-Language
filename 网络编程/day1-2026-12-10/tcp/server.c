#include <stdio.h>
#include <sys/types.h>
#include <sys/socket.h>
#include <arpa/inet.h>
#include <unistd.h>

int main(int argc, char const *argv[]) {
    // socket
    int socketid = socket(AF_INET, SOCK_STREAM, 0);
    if (socketid < 0) {
        perror("socker err");
        return -1;
    }
    // bind
    struct sockaddr_in addr;
    addr.sin_family = AF_INET;
    addr.sin_port = htons(9999);
    addr.sin_addr.s_addr = inet_addr("192.168.10.204"); // 本机地址

    if (bind(socketid, (struct sockaddr *)&addr, sizeof(addr)) < 0) {
        perror("bind err");
        return -1;
    }
    // listen
    if (listen(socketid, 5) < 0) {
        perror("listen err");
        return -1;
    }
    // accept    先乱写写
    int acceptid;
    // struct sockaddr_in clientaddr;
    // addr.sin_family = AF_INET;
    // addr.sin_port = htons(2222);
    // addr.sin_addr.s_addr = inet_addr(argv[1]);
    // if ((acceptid = accept(socketid, (struct sockaddr *)&clientaddr, sizeof(clientaddr)) < 0) {
    //     perror("accept err");
    //     return -1;
    // }
    if ((acceptid = accept(socketid, NULL, NULL)) < 0) {
        perror("accept err");
        return -1;
    }
    printf("连接成功\n");
    // receive
    char buf[32] = "";
    int n = recv(acceptid, buf, sizeof(buf), 0);
    if (n == 0) {
        printf("客户端退出\n");
        return -1;
    } else if (n < 0) {
        printf("接收失败\n");
    }

    close(socketid);
    close(acceptid);

    printf("接收成功：%s\n", buf);

    return 0;
}
