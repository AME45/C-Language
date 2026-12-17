#include <stdio.h>
#include <sys/types.h>
#include <arpa/inet.h>
#include <sys/socket.h>
#include <stdlib.h>
#include <unistd.h>

int TCPconnect(const char *port) {
    int sockfd = socket(AF_INET, SOCK_STREAM, 0);
    if (sockfd < 0) {
        perror("sockfd err");
        return -1;
    }

    struct sockaddr_in ser;
    ser.sin_family = AF_INET;
    ser.sin_port = htons(atoi(port));
    // ser.sin_addr.s_addr = INET_ADDR("0.0.0.0");   or
    ser.sin_addr.s_addr = INADDR_ANY;
    if (bind(sockfd, (struct sockaddr *)&ser, sizeof(ser)) < 0) {
        perror("bind err");
        return -1;
    }

    if (listen(sockfd, 5) < 0) {
        perror("listen err");
        return -1;
    }

    struct sockaddr_in cli;
    socklen_t len = sizeof(cli);
    int acceptfd;
    if ((acceptfd = accept(sockfd, (struct sockaddr *)&cli, &len)) < 0) {
        perror("accept err");
        return -1;
    }
    printf("连接成功，客户端%s:%d\n", inet_ntoa(cli.sin_addr), ntohs(cli.sin_port));

    return acceptfd;
}