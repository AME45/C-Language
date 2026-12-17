#include <signal.h>
#include <stdio.h>
#include <signal.h>
void handler(int sig) {
    if (sig == SIGINT)
        printf("ctrl c: %d\n", sig);
    if (sig == SIGTSTP)
        printf("ctrl z:%d\n", sig);
}

int main(int argc, char const *argv[]) {
    // signal(SIGINT, SIG_IGN);
    // signal(SIGINT, SIG_DFL);
    signal(SIGINT, handler);
    signal(SIGTSTP, handler);
    while (1)
        ;
    printf("6666\n");
    return 0;
}
