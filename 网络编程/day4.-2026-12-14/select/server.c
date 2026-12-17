#include <stdio.h>
#include <sys/types.h> /* See NOTES */
#include <sys/socket.h>
#include <netinet/in.h>
#include <netinet/ip.h>
#include <arpa/inet.h>
#include <unistd.h>
#include <stdlib.h>
#include <string.h>
#include <sys/select.h>

int main(int argc, char const *argv[]) {

    int sockfd = socket(AF_INET, SOCK_STREAM, 0);
    if (sockfd < 0) {
        perror("socket err");
        return -1;
    }

    struct sockaddr_in addr, caddr;
    addr.sin_family = AF_INET;
    addr.sin_port = htons(8888);
    addr.sin_addr.s_addr = INADDR_ANY;
    socklen_t size = sizeof(caddr);

    if (bind(sockfd, (struct sockaddr *)&addr, sizeof(addr)) < 0) {
        perror("bind err");
        return -1;
    }

    if (listen(sockfd, 5) < 0) {
        perror("listen err");
        return -1;
    }

    fd_set readfds, tempfds;

    FD_ZERO(&readfds);

    FD_SET(0, &readfds);      // 键盘
    FD_SET(sockfd, &readfds); // 客户端

    int maxfd = sockfd;
    char buf[32] = {0};
    while (1) {
        tempfds = readfds;
        int ret = select(maxfd + 1, &tempfds, NULL, NULL, NULL);
        if (ret < 0) {
            perror("select err");
            return -1;
        }

        if (FD_ISSET(0, &tempfds)) {

            fgets(buf, sizeof(buf), stdin);
            if (buf[strlen(buf) - 1] == '\n')
                buf[strlen(buf) - 1] = '\0';
            printf("key:%s\n", buf);
        }
        if (FD_ISSET(sockfd, &tempfds)) {

            int acceptfd = accept(sockfd, (struct sockaddr *)&caddr, &size);
            if (acceptfd < 0) {
                perror("accept err");
                return -1;
            }
            printf("client ip:%s  port:%d\n", inet_ntoa(caddr.sin_addr), ntohs(caddr.sin_port));

            FD_SET(acceptfd, &readfds);
            if (acceptfd > maxfd)
                maxfd = acceptfd;
        }

        for (int i = 4; i <= maxfd; i++) {
            if (FD_ISSET(i, &tempfds)) // 通信
            {
                int t = recv(i, buf, sizeof(buf), 0);
                if (t < 0) {
                    perror("recv err");
                    return -1;
                } else if (t == 0) {
                    printf("client exit\n");
                    close(i);
                    FD_CLR(i, &readfds);
                    while (!FD_ISSET(maxfd, &readfds))
                        maxfd--;
                    printf("maxfd:%d\n", maxfd);
                } else
                    printf("%d said:%s\n", i, buf);
            }
        }
    }
    close(sockfd);

    return 0;
}
