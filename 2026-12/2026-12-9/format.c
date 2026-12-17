#include <pthread.h>
#include <stdio.h>
#include <unistd.h>
#include <string.h>
#include <semaphore.h>

char buf[32] = "";
sem_t sem;
sem_t sem1;

void *handler_thread(void *arg) {
    while (1) {
        sem_wait(&sem); // 申请资源 sem0
        if (strcmp(buf, "quit") == 0)
            break;
        printf("%ld\n", strlen(buf));
        sem_post(&sem1); // 释放资源 sem1
    }
    return NULL;
}

int main(int argc, char const *argv[]) {
    pthread_t tid;
    if (sem_init(&sem, 0, 0) != 0) // 初始化信号量
    {
        perror("sem init err");
        return -1;
    }
    if (sem_init(&sem1, 0, 1) != 0) // 初始化信号量
    {
        perror("sem1 init err");
        return -1;
    }
    if (pthread_create(&tid, NULL, handler_thread, NULL) != 0) {
        perror("create err");
        return -1;
    }
    while (1) {
        sem_wait(&sem1); // 　申请资源sem1
        scanf("%s", buf);
        sem_post(&sem); // 释放资源sem0
        if (strcmp(buf, "quit") == 0)
            break;
    }
    pthread_join(tid, NULL);
    return 0;
}