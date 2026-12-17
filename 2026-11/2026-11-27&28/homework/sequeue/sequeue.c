#include <stdio.h>
#include <stdlib.h>
#include "sequeue.h"

sequeue_t *createEmptySequeue() {
    sequeue_p p = (sequeue_p)malloc(sizeof(sequeue_t));
    if (p == NULL) {
        perror("p err");
        return NULL;
    }
    p->front = 0;
    p->rear = 0;
    return p;
}
// 判断队列是否为满
int isFullSequeue(sequeue_p p) {
    return (p->rear + 1) % N == p->front;
}
// 入列 data代表入列的数据
int inSequeue(sequeue_p p, datatype data) {
    if (isFullSequeue(p)) {
        perror("p err");
        return -1;
    }
    p->data[p->rear] = data;
    p->rear = (p->rear + 1) % N;
    return 1;
}
// 判断队列是否为空
int isEmptySequeue(sequeue_p p) {
    return p->front == p->rear;
}
// 出列
datatype outSequeue(sequeue_p p) {
    if (isEmptySequeue(p)) {
        perror("p err");
        return -1;
    }
    datatype temp = p->data[p->front];
    p->front = (p->front + 1) % N;
    return temp;
}
// 求队列长度
int lengthSequeue(sequeue_p p) {
    return (p->rear - p->front + N) % N;
}