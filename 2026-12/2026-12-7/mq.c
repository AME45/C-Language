#include <stdio.h>
#include <sys/ipc.h>
#include <sys/msg.h>
#include <errno.h>

typedef struct mq {
    long type;
    int num;
    char ch;
} msgbuf;

int main(void) {
    key_t key = ftok("mq.c", 'd');
    if (key < 0) {
        perror("key err");
        return -1;
    }
    printf("%d\n", key);
    int msgid;
    msgid = msgget(key, IPC_CREAT | IPC_EXCL | 0777);
    if (msgid < 0) {
        if (errno == EEXIST) {
            msgid = msgget(key, 0777);
        } else {
            perror("msgget err");
            return -1;
        }
    }
    printf("mqid:%d\n", msgid);

    msgbuf msg;
    msg.type = 1;
    msg.num = 100;
    msg.ch = 'a';
    msgsnd(msgid, &msg, sizeof(msg) - sizeof(long), 0);

    msg.type = 2;
    msg.num = 200;
    msg.ch = 'b';
    msgsnd(msgid, &msg, sizeof(msg) - sizeof(long), 0);

    // msgbuf m;
    // msgrcv(msgid, &m, sizeof(m) - sizeof(long), 2, 0);
    // printf("%d %c", m.num, m.ch);

    // msgctl(msgid, IPC_RMID, NULL);

    return 0;
}
