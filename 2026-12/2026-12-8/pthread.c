#include <pthread.h>
#include <stdio.h>

char buf[32] = "";

void *test(void *arg) {
    printf("in thread\n");
    printf("%d\n", *(int *)arg);

    // pthread_exit(NULL);

    while (1)
        ;
    return NULL;
}

int main(int argc, char const *argv[]) {

    pthread_t tid;
    int a = 10;

    if (pthread_create(&tid, NULL, test, &a) != 0) {
        perror("create err");
        return -1;
    }
    // printf("in main\n");
    // pthread_join(tid, NULL);
    while (1)
        ;
    return 0;
}
