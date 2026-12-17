#include <stdio.h>
#include <fcntl.h>
#include <unistd.h>
#include <string.h>

int main(void) {

    int flags = fcntl(0, F_GETFL);
    flags |= O_NONBLOCK;
    fcntl(0, F_SETFL, flags);

    char buf[32];

    while (1) {
        fgets(buf, 32, stdin);
        printf("buf:%s\n", buf);
        fflush(NULL);
        // memset(buf, 0, 32);
        sleep(1);
    }

    return 0;
}
