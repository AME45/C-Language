#include <stdio.h>
#include <stdlib.h>
#include <sys/types.h>
#include <sys/socket.h>
#include <arpa/inet.h>
#include <unistd.h>

int main(int argc, char const *argv[]) {

    int sockfd = socket(AF_INET, SOCK_DGRAM, 0);
    if (sockfd < 0) {
        perror("socket err");
        return -1;
    }

    struct sockaddr_in addr;
    addr.sin_family = AF_INET;
    addr.sin_port = htons(atoi(argv[1]));
    addr.sin_addr.s_addr = INADDR_ANY;

    if (bind(sockfd, (struct sockaddr *)&addr, sizeof(addr)) < 0) {
        perror("addr err");
        return -1;
    }

    char buf[32] = {0};
    struct sockaddr_in cliaddr;
    socklen_t len = sizeof(cliaddr);
    while (1) {
        int res = recvfrom(sockfd, buf, sizeof(buf), 0, (struct sockaddr *)&cliaddr, &len);
        if (res < 0) {
            perror("recv err");
            return -1;
        } else {
            printf("收到客户端%s:%d的消息\n", inet_ntoa(cliaddr.sin_addr), ntohs(cliaddr.sin_port));
            printf("%s", buf);
            printf("输入回应:\n");
            fgets(buf, sizeof(buf), stdin);
            if (sendto(sockfd, buf, sizeof(buf), 0, (struct sockaddr *)&cliaddr, len) < 0) {
                perror("send err");
                return -1;
            }
        }
    }
    close(sockfd);

    return 0;
}
