#include <stdio.h>
#include <sys/types.h>
#include <sys/select.h>
#include <unistd.h>
#include <fcntl.h>

// 1.创建文件操作符表
// 2.while循环
// 3.讲要多路复用的文件操作符放进去
// 4.清空表
// 5.调用select函数
// 6.判断产生操作
// 7.作相应处理

int main(void) {
    int fd_mouse = open("/dev/input/mouse0", O_RDONLY);
    if (fd_mouse < 0) {
        perror("fd err");
        return -1;
    }

    fd_set readfds;
    char buf[32] = "";

    while (1) {
        FD_ZERO(&readfds);
        FD_SET(0, &readfds);
        FD_SET(fd_mouse, &readfds);

        if (select(fd_mouse + 1, &readfds, NULL, NULL, NULL) < 0) {
            return -1;
        }

        if (FD_ISSET(0, &readfds)) {
            fgets(buf, sizeof(buf), stdin);
            fputs(buf, stdout);
            fflush(NULL);
        }

        if (FD_ISSET(fd_mouse, &readfds)) {
            int n = read(fd_mouse, buf, 31);
            buf[n] = '\0';
            fputs(buf, stdout);
            fflush(NULL);
        }
    }

    return 0;
}