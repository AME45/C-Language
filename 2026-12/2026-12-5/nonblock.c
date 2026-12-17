#include <stdio.h>
#include <fcntl.h>
#include <sys/stat.h>
#include <sys/types.h>

int main(void) {
    int flags = fcntl(0, F_GETFL);
    flags |= O_NONBLOCK;
    fcntl(0, F_SETFL, flags);

    char buf[32] = "";
    while (1) {
        scanf("%s", buf);
        puts(buf);
    }
    return 0;
}