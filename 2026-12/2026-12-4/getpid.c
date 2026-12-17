#include <stdio.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <unistd.h>
#include <fcntl.h>

int main(void) {

    pid_t pid = fork();

    if (pid >= 0)
        if (pid == 0) {
            printf("child: parent = %d,self = %d\n", getppid(), getpid());
        } else {
            printf("parent: child = %d,self = %d\n", pid, getpid());
        }

    return 0;
}