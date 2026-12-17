#include <stdio.h>
#include <stdlib.h>
#include <arpa/inet.h>
#include <sys/socket.h>
#include <unistd.h>

int main(int argc, char const *argv[]) {
    int sockfd = socket(AF_INET, SOCK_DGRAM, 0);
    if (sockfd < 0) {
        perror("sockrt err");
        return -1;
    }

    char buf[32] = {0};
    printf("输入消息，发送给服务端\n");
    fgets(buf, sizeof(buf), stdin);

    struct sockaddr_in ser;
    ser.sin_family = AF_INET;
    ser.sin_port = htons(atoi(argv[2]));
    ser.sin_addr.s_addr = inet_addr(argv[1]);
    socklen_t len = sizeof(ser);

    if (sendto(sockfd, buf, sizeof(buf), 0, (struct sockaddr *)&ser, len) < 0) {
        perror("send err");
        return -1;
    }
    int res = recvfrom(sockfd, buf, sizeof(buf), 0, NULL, NULL);
    if (res < 0) {
        perror("recv err");
        return -1;
    }
    printf("收到服务端的消息：%s", buf);

    close(sockfd);
    return 0;
}
