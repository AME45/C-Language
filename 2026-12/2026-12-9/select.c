#include <stdio.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <sys/select.h>
#include <unistd.h>
#include <fcntl.h>

// 进程间通信的多路复用之select
int main(int argc, char const *argv[]) {

    int fd_mouse = open("/dev/input/mouse0", O_RDONLY);

    if (fd_mouse < 0) {
        perror("fd_mouse err");
        return -1;
    }

    fd_set fds;
    char buf[32] = "";

    while (1) {
        FD_ZERO(&fds);
        FD_SET(0, &fds);
        FD_SET(fd_mouse, &fds);
        if (select(fd_mouse + 1, &fds, NULL, NULL, NULL) < 0) {
            return -1;
        }
        if (FD_ISSET(0, &fds)) {
            printf("键盘\n");
        }
        if (FD_ISSET(fd_mouse, &fds)) {
            int n = read(fd_mouse, buf, sizeof(buf) - 1); // 预留1字节给'\0'
            buf[n] = '\0';                                // 手动添加'\0'，因为read不会补'\0'

            printf("mouse = %s\n", buf);
        }
    }
    /* code */
    return 0;
}
