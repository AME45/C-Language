#include <stdio.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <unistd.h>
#include <sys/select.h>

int main(int argc, char const *argv[]) {
    fd_set fds;
    int fd_mouse = open("/dev/input/mouse0", O_RDONLY);
    if (fd_mouse < 0) {
        printf("a?");
        return -1;
    }

    char buf[32];

    while (1) {
        FD_ZERO(&fds);
        FD_SET(0, &fds);
        FD_SET(fd_mouse, &fds);

        if (select(fd_mouse + 1, &fds, NULL, NULL, NULL) < 0) {
            return -1;
        }

        if (FD_ISSET(0, &fds)) {
            fgets(buf, sizeof(buf), stdin);
            fputs(buf, stdout);
            fflush(NULL);
        }

        if (FD_ISSET(fd_mouse, &fds)) {
            read(fd_mouse, buf, sizeof(buf));
            fputs(buf, stdout);
            fflush(NULL);
        }
    }

    return 0;
}
