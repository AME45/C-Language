#include <stdio.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>

int main(int argc, char const *argv[]) {
    int fd;
    fd = open("test.txt", O_RDWR);
    if (fd < 0) {
        printf("%d", fd);
        return -1;
    }
    printf("fd = %d\n", fd);
    int buf[5] = {1, 2, 3, 4, 5};
    char buf2[32] = "888666";

    // int n = read(fd, buf2, 5);
    // buf[n] = '\0';
    write(fd, buf2, 5);
    lseek(fd, -4, SEEK_CUR);
    printf("fd = %d\n", fd);
    int n = read(fd, buf2, 4); // 8886
    printf("%d\n", n);
    buf[n] = '\0';
    printf("%s ", buf2);
    // for (int i = 0; i < n; i++)
    //     printf("%d", buf);
    close(fd);
    return 0;
}