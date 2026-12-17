#include <stdio.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>

int main(int argc, char const *argv[]) {
    if (argc != 3) {
        printf("参数错误\n");
        return -1;
    }
    int fd_src = open(argv[1], O_RDONLY);
    int fd_dest = open(argv[2], O_WRONLY | O_CREAT | O_TRUNC, 0666);

    if (fd_src < 0 || fd_dest < 0) {
        perror("err");
        return -1;
    }
    char buf[32] = "";
    int n;
    while ((n = read(fd_src, buf, 31)) > 0) {
        buf[n] = '\0';
        write(fd_dest, buf, n);
    }
    close(fd_src);
    close(fd_dest);
    return 0;
}
