#include <stdio.h>
#include <sys/types.h>
#include <sys/socket.h>
#include <arpa/inet.h>
#include <unistd.h>
#include <stdlib.h>
#include <pthread.h>
#include <string.h>

void *receiveData(void *arg) {
    // receive
    int acceptfd = *(int *)arg;
    char buf[32] = {0};
    while (1) {
        int n = recv(acceptfd, buf, sizeof(buf), 0);
        if (n == 0) {
            printf("客户端退出,继续等待连接\n");
            break;
        } else if (n < 0) {
            printf("接收失败\n");
            break;
        }
        printf("接收成功，接收到的字符串：%s\n", buf);
    }
    close(acceptfd);
    pthread_exit(NULL);
}

int main(int argc, char const *argv[]) {
    if (argc != 2) {
        printf("pls input port\n");
        return -1;
    }
    // socket
    int sockfd = socket(AF_INET, SOCK_STREAM, 0);
    if (sockfd < 0) {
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

    if (bind(sockfd, (struct sockaddr *)&addr, sizeof(addr)) < 0) {
        perror("bind err");
        return -1;
    }
    // listen
    if (listen(sockfd, 5) < 0) {
        perror("listen err");
        return -1;
    }
    // accept
    struct sockaddr_in clientaddr;
    socklen_t size = sizeof(clientaddr);
    int acceptfd;
    fd_set readfds, tempfds;
    FD_ZERO(&readfds);
    FD_SET(0, &readfds);
    FD_SET(sockfd, &readfds);
    while (1) {
        tempfds = readfds;
        if (select(sockfd + 1, &tempfds, NULL, NULL, NULL) < 0) {
            perror("select err");
            return -1;
        }
        if (FD_ISSET(0, &tempfds)) {
            char buf[32];
            fgets(buf, sizeof(buf), stdin);
            if (buf[strlen(buf) - 1] == '\n')
                buf[strlen(buf) - 1] = '\0';
            printf("key:%s\n", buf);
        }
        if (FD_ISSET(sockfd, &tempfds)) {
            if ((acceptfd = accept(sockfd, (struct sockaddr *)&clientaddr, &size)) < 0) {
                perror("accept err");
                return -1;
            }
            printf("连接成功,客户端地址：%s:%d\n", inet_ntoa(clientaddr.sin_addr), ntohs(clientaddr.sin_port));

            pthread_t pid;
            pthread_create(&pid, NULL, receiveData, &acceptfd);
            pthread_detach(pid);
        }
    }
    close(sockfd);

    return 0;
}
