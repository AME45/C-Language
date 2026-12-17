#include <stdio.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <unistd.h>
#include "Crc_Calc.h"

int main(int argc, char const *argv[]) {

    int fd = open("/dev/ttyS1", O_RDWR);
    if (fd < 0) {
        perror("open err:");
        return -1;
    }
    uart_init(fd);

    uint8_t send_buf[8] = {0x01, 0x03, 0x00, 0x00, 0x00, 0x02};
    uint16_t CRC = GetCRC16(send_buf, 6);
    send_buf[6] = CRC >> 8;
    send_buf[7] = CRC;

    uint8_t recv_buf[64] = {0};
    write(fd, send_buf, sizeof(send_buf));

    int num = read(fd, recv_buf, sizeof(recv_buf));
    for (int i = 0; i < num; i++) {
        printf("%d ", recv_buf[i]);
    }
    printf("\n");

    close(fd);
    return 0;
}
