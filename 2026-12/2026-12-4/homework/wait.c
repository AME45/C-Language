#include <stdio.h>
#include <sys/types.h>
#include <unistd.h>
#include <wait.h>

int main(void) {
    int a = 10;
    pid_t pid = fork();
    if (pid < 0) {
        perror("fork err");
        return -1;
    } else if (pid == 0) // 子进程
    {

        printf("子进程! ");
        sleep(2);
    } else // 父进程
    {
        while (1) {
            if (waitpid(0, NULL, WNOHANG) > 0)
                break;
        }

        // wait(NULL);
        printf("父进程!\n");
    }

    //     ; // 让进程不要结束
    return 0;
}