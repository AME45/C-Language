#include <stdio.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <unistd.h>
#include <fcntl.h>

int main(void) {
    int fd_mouse = open("/dev/input/mouse0", O_RDONLY);
    if (fd_mouse < 0) {
        perror("fd_mouse err");
        return -1;
    }

    fd_set readfds;
    while (1) {
        FD_ZERO(&readfds);
        FD_SET(0, &readfds);
        FD_SET(fd_mouse, &readfds);

        int maxfd = fd_mouse;
        if (select(maxfd + 1, &readfds, NULL, NULL, NULL) < 0) {
            perror("selecct err");
            return -1;
        }

        char buf[32] = "";
        int n;
        if (FD_ISSET(0, &readfds)) {
            scanf("%s", buf);
            printf("keyboard:%s\n", buf);
        }
        if (FD_ISSET(fd_mouse, &readfds)) {
            n = read(fd_mouse, buf, 31);
            buf[n] = '\0';
            printf("%s", buf);
        }
    }
    close(fd_mouse);
    return 0;
}
