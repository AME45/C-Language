#include <sys/types.h>
#include <sys/ipc.h>
#include <sys/shm.h>
#include <stdio.h>
#include <errno.h>
#include <string.h>

int main(void) {
    key_t key = ftok("key.c", 'k');
    printf("%#x\n", key);

    int shmid;
    shmid = shmget(key, 256, IPC_CREAT | IPC_EXCL | 0777);
    if (shmid < 0) {
        if (errno == EEXIST) {
            shmid = shmget(key, 256, 0777);
        } else {
            perror("shmid err");
            return -1;
        }
    }
    printf("%d\n", shmid);
    char *p = (char *)shmat(shmid, NULL, 0);
    if (p == (char *)-1) {
        perror("p err");
        return -1;
    }
    // scanf("%s", p);
    strcpy(p, "hello");
    printf("%s\n", p);

    // 取消映射
    shmdt(p);

    // 删除共享内存
    shmctl(shmid, IPC_RMID, NULL);

    return 0;
}