#include <stdio.h>
#include <errno.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <unistd.h>
#include <sys/ipc.h>
#include <sys/shm.h>

int main(int argc, char const *argv[]) {
    key_t key = ftok("shardmem", 'd');
    if (key < 0) {
        return -1;
    }
    int shmid;
    shmid = shmget(key, 256, IPC_CREAT | IPC_EXCL | 0777);
    if (shmid < 0) {
        if (errno == EEXIST) {
            shmid = shmget(key, 256, 0777);
        } else {
            return -1;
        }
    }
    char *p = (char *)shmat(shmid, NULL, 0);

    shmdt(p);
    shmctl(shmid, IPC_RMID, NULL);

    return 0;
}
