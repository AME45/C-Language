#include <stdio.h>
#include <signal.h>
#include <unistd.h>

int main(int argc, char const *argv[]) {
    printf("%d\n", alarm(5));
    sleep(2);
    printf("%d\n", alarm(2));
    pause();
    return 0;
}
