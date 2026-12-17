#include <stdio.h>
#include <sys/socket.h>
#include <arpa/inet.h>
#include <sys/types.h>
#include <stdlib.h>
#include <unistd.h>

int main(int argc, char const *argv[]) {
    int sockfd = socket(AF_INET, SOCK_STREAM, 0);
    if (sockfd < 0) {
        perror("socket err:");
        return -1;
    }
    struct sockaddr_in caddr;
    caddr.sin_family = AF_INET;
    caddr.sin_port = htons(502);
    caddr.sin_addr.s_addr = inet_addr("192.168.10.132");
    if (connect(sockfd, (struct sockaddr *)&caddr, sizeof(caddr)) < 0) {
        perror("connect err:");
        return -1;
    }

    uint8_t sendbuf[12] = {0x00, 0x00, 0x00, 0x00, 0x00, 0x06, 0x01, 0x03, 0x00, 0x00, 0x00, 0x02};
    uint8_t recvbuf[13] = {0};

    send(sockfd, sendbuf, sizeof(sendbuf), 0);
    recv(sockfd, recvbuf, sizeof(recvbuf), 0);
    for (int i = 0; i < recvbuf[8]; i++)
        printf("%d ", recvbuf[9 + i]);
    printf("\n");

    close(sockfd);
    return 0;
}
