#include <stdio.h>
#include <sys/socket.h>
#include <arpa/inet.h>
#include <stdlib.h>
#include "clientHeadFile.h"

int TCPconnect(const char *addr, const char *port) {
    int sockfd = socket(AF_INET, SOCK_STREAM, 0);
    if (sockfd < 0) {
        perror("socket err");
        return -1;
    }

    struct sockaddr_in ser;
    ser.sin_family = AF_INET;
    ser.sin_port = htons(atoi(port));
    ser.sin_addr.s_addr = inet_addr(addr);

    if (connect(sockfd, (struct sockaddr *)&ser, sizeof(ser)) < 0) {
        perror("connect err");
        return -1;
    }
    printf("连接成功\n");
    return sockfd;
}