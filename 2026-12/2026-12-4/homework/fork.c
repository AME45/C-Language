#include <stdio.h>
#include <sys/types.h>
#include <unistd.h>

int main(void) {
    int a = 10;
    pid_t pid = fork();
    int b = 10;
    if (pid < 0) {
        perror("fork err");
        return -1;
    } else if (pid == 0) // 子进程
    {
        b += 10;
        printf("子进程! b=%d,a=%d\n", b, a);
    } else // 父进程
    {
        printf("父进程!\n");
        while (1)
            ;
    }

    //     ; // 让进程不要结束
    return 0;
}