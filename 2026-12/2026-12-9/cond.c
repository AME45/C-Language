#include <stdio.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <pthread.h>
#include <unistd.h>

int a[10] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9};
pthread_mutex_t mutex;
pthread_cond_t cond;

void *fun1(void *arg) {
    while (1) {
        pthread_mutex_lock(&mutex);
        pthread_cond_wait(&cond, &mutex);
        for (int i = 0; i < 5; i++) {
            int temp = a[i];
            a[i] = a[9 - i];
            a[9 - i] = temp;
        }
        pthread_mutex_unlock(&mutex);
    }
}
void *fun2(void *arg) {
    while (1) {
        sleep(1);
        pthread_mutex_lock(&mutex);
        for (int i = 0; i < 10; i++) {
            printf("%d ", a[i]);
        }
        printf("\n");
        pthread_cond_signal(&cond);
        pthread_mutex_unlock(&mutex);
    }
}

int main(int argc, char const *argv[]) {

    pthread_t pid1, pid2;

    pthread_mutex_init(&mutex, NULL);
    pthread_cond_init(&cond, NULL);

    if (pthread_create(&pid1, NULL, fun1, NULL) != 0) {
        perror("pthread create err");
        return -1;
    }
    if (pthread_create(&pid2, NULL, fun2, NULL) != 0) {
        perror("pthread create err");
        return -1;
    }

    pthread_join(pid1, NULL);
    pthread_join(pid2, NULL);

    return 0;
}
