#include <pthread.h>
#include <stdio.h>
#include <string.h>

char buf[32] = "";
int flag = 0;

void *test(void *arg) {

    // pthread_exit(NULL);

    while (1) {
        if (flag == 1) {
            if (strcmp(buf, "quit") == 0)
                break;
            printf("%s\n", buf);
            flag = 0;
        }
    }
    return NULL;
}

int main(int argc, char const *argv[]) {

    pthread_t tid;

    if (pthread_create(&tid, NULL, test, NULL) != 0) {
        perror("create err");
        return -1;
    }
    // printf("in main\n");
    while (1) {
        if (flag == 0) {
            scanf("%s", buf);
            flag = 1;
            if (strcmp(buf, "quit") == 0)
                break;
        }
    }
    pthread_join(tid, NULL);
    return 0;
}
