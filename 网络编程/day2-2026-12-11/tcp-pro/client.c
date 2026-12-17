#include <stdio.h>
#include <sys/types.h>
#include <sys/socket.h>
#include <arpa/inet.h>
#include <unistd.h>
#include <stdlib.h>

int main(int argc, char const *argv[]) {
    int socketid = socket(AF_INET, SOCK_STREAM, 0);
    if (socketid < 0) {
        perror("socket err");
        return -1;
    }

    struct sockaddr_in addr;
    addr.sin_family = AF_INET;
    addr.sin_port = htons(atoi(argv[2]));
    addr.sin_addr.s_addr = inet_addr(argv[1]);

    if (connect(socketid, (struct sockaddr *)&addr, sizeof(addr)) < 0) {
        perror("connect err");
        return -1;
    }
    while (1) {
        char buf[32];
        printf("输入一串字符串，传给服务端:\n");
        scanf("%s", buf);

        send(socketid, buf, sizeof(buf), 0);
    }
    close(socketid);

    return 0;
}
