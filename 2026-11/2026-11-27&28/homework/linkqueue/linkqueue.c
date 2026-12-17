#include <stdio.h>
#include <stdlib.h>
#include "linkqueue.h"

// 创建一个空的链式队列
linkqueue_p createEmptyLinkQueue() {
    linkqueue_p p = (linkqueue_p)malloc(sizeof(linkqueue_t));
    if (p == NULL) {
        perror("p err");
        return NULL;
    }
    p->front = p->rear = (node_p)malloc(sizeof(node_t));
    if (p->front == NULL) {
        perror("p err");
        return NULL;
    }
    p->front->next = NULL;
    return p;
}
// 入列 data代表入列的数据
int inLinkQueue(linkqueue_p p, datatype data) {
    node_p pnew = (node_p)malloc(sizeof(node_t));
    if (pnew == NULL) {
        perror("p err");
        return -1;
    }
    pnew->data = data;
    pnew->next = NULL;
    p->rear->next = pnew;
    p->rear = pnew;
    return 1;
}
// 判断队列是否为空
int isEmptyLinkQueue(linkqueue_p p) {
    return p->front == p->rear;
}
// 出列
datatype outLinkQueue(linkqueue_p p) {
    if (isEmptyLinkQueue(p)) {
        perror("p err");
        return -1;
    }
    node_p pdel = p->front->next;
    p->front = p->front->next;
    free(pdel);
    return p->front->data;
}
// 求队列长度的函数
int lengthLinkQueue(linkqueue_p p) {
    node_p ptemp = p->front;
    int len = 0;
    while (ptemp->next) {
        ptemp = p->front->next;
        len++;
    }
    return len;
}