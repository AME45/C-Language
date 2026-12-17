#include <stdio.h>
#include <pthread.h>
#include <unistd.h>

pthread_mutex_t lock;
pthread_cond_t cond;
int a[10] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9};

void *reverse(void *arg) {
    while (1) {
        pthread_mutex_lock(&lock);
        pthread_cond_wait(&cond, &lock);
        for (int i = 0; i < 5; i++) {
            int t = a[i];
            a[i] = a[9 - i];
            a[9 - i] = t;
        }
        pthread_mutex_unlock(&lock);
    }
}

void *traverse(void *arg) {
    while (1) {
        sleep(1);
        pthread_mutex_lock(&lock);
        for (int i = 0; i < 10; i++)
            printf("%d ", a[i]);
        printf("\n");
        pthread_cond_signal(&cond);
        pthread_mutex_unlock(&lock);
    }
}

int main(int argc, char const *argv[]) {

    pthread_t pt1, pt2;

    if (pthread_mutex_init(&lock, NULL) != 0) {
        perror("init");
        return -1;
    }
    if (pthread_cond_init(&cond, NULL) != 0) {
        perror("cond");
        return -1;
    }

    pthread_create(&pt1, NULL, reverse, NULL);
    pthread_create(&pt2, NULL, traverse, NULL);

    pthread_join(pt1, NULL);
    pthread_join(pt2, NULL);

    return 0;
}

// pthread_mutex_init(&,NULL)
// pthread_mutex_lock(&)
// pthread_mutex_unlock(&)
// pthread_mutex_destory(&)

// sem_init(&,0,0)
// sem_wait(&)
// sem_post(&)

// pthread_create(&pt1, NULL, function, variable)
// pthread_exit(&)
// pthread_join(&,null)
// pthread_detach(&)