#include <stdio.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <unistd.h>

int main(int argc, char const *argv[]) {
    int fp;
    fp = open("test.txt", O_CREAT);
    if (fp < 0) {
        printf("%d", fp);
        return -1;
    }

    printf("%d", fp);

    close(fp);
    return 0;
}
