// 1）售票员捕捉SIGINT（代表开车）信号，向司机发送SIGUSR1信号，司机打印（let's gogogo）
// 2）售票员捕捉SIGQUIT（代表停车）信号，向司机发送SIGUSR2信号，司机打印（stop the bus）
// 3）司机捕捉SIGTSTP（代表到达终点站）信号，向售票员发送SIGUSR1信号，售票员打印（please get off the bus）
// 4）司机等待售票员下车，之后司机再下车。

#include <signal.h>
#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <stdlib.h>

pid_t pid;

void saler(int sig) {
    if (sig == SIGINT) {
        kill(getppid(), SIGUSR1);
    }
    if (sig == SIGQUIT) {
        kill(getppid(), SIGUSR2);
    }
    if (sig == SIGUSR1) {
        printf("\nplease get off the bus\n");
        exit(0);
    }
}

void driver(int sig) {
    if (sig == SIGTSTP) {
        kill(pid, SIGUSR1);
    }
    if (sig == SIGUSR1) {
        printf("\nlet's gogogo\n");
    }
    if (sig == SIGUSR2) {
        printf("\nstop the bus\n");
        wait(NULL);
        exit(0);
    }
}

int main(void) {
    pid = fork();

    if (pid < 0) {
        return -1;
    }
    if (pid == 0) { // saler
        signal(SIGINT, saler);
        signal(SIGQUIT, saler);
        signal(SIGUSR1, saler);
        signal(SIGTSTP, SIG_IGN);
    } else { // driver
        signal(SIGTSTP, driver);
        signal(SIGUSR1, driver);
        signal(SIGUSR2, driver);
        signal(SIGINT, SIG_IGN);
        signal(SIGQUIT, SIG_IGN);
    }
    while (1)
        pause();
    return 0;
}
