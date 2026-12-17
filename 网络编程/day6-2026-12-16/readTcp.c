/*封装函数实现对保持寄存器的读取（ModbusTCP）考虑函数参数，如何实现功能
函数名（sockfd,slave_id,起始地址，数量，buf,data）
*/
#include <stdio.h>
#include <sys/socket.h>
#include <arpa/inet.h>
#include <sys/types.h>
#include <stdlib.h>
#include <unistd.h>
#include <string.h>

void read_modbusTCP_holdingRegister(int sockfd, uint8_t slave_id, uint16_t start_address, uint16_t amount,
                                    uint8_t *recvbuf) {
    uint8_t sendbuf[12] = {0x00,          0x00,        0x00,  0x00, 0x00, 0x06, slave_id, 0x03, start_address >> 8,
                           start_address, amount >> 8, amount};
    send(sockfd, sendbuf, 12, 0);
    recv(sockfd, recvbuf, 13, 0);
}

int main(int argc, char const *argv[]) {
    int sockfd = socket(AF_INET, SOCK_STREAM, 0);
    if (sockfd < 0) {
        perror("socket err:");
        return -1;
    }
    struct sockaddr_in caddr;
    caddr.sin_family = AF_INET;
    caddr.sin_port = htons(502);
    caddr.sin_addr.s_addr = inet_addr("192.168.0.111");
    if (connect(sockfd, (struct sockaddr *)&caddr, sizeof(caddr)) < 0) {
        perror("connect err:");
        return -1;
    }
    uint16_t start_address = 0x0000;
    uint16_t amount = 0x0002;
    uint8_t slave_id = 0x01;
    uint8_t recvbuf[13] = {0};

    read_modbusTCP_holdingRegister(sockfd, slave_id, start_address, amount, recvbuf);

    for (int i = 0; i < recvbuf[8]; i++)
        printf("%d ", recvbuf[9 + i]);
    printf("\n");

    close(sockfd);
    return 0;
}
