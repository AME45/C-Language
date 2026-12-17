#include <pthread.h>
#include <stdio.h>
#include <unistd.h>
#include <string.h>
#include <semaphore.h>

char buf[32] = "";
sem_t sem;

void *test(void *arg) {

    // pthread_exit(NULL);

    while (1) {
        sem_wait(&sem);
        if (strcmp(buf, "quit") == 0)
            break;
        printf("%s\n", buf);
    }
    return NULL;
}

int main(int argc, char const *argv[]) {

    pthread_t tid;

    if (sem_init(&sem, 0, 0) != 0) {
        perror("sem init err");
        return -1;
    }

    if (pthread_create(&tid, NULL, test, NULL) != 0) {
        perror("create err");
        return -1;
    }
    // printf("in main\n");
    while (1) {
        scanf("%s", buf);
        sem_post(&sem);
        if (strcmp(buf, "quit") == 0)
            break;
    }
    pthread_join(tid, NULL);
    return 0;
}
