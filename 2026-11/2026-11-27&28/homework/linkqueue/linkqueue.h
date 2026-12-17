#ifndef LINKQUEUE_H
#define LINKQUEUE_H

typedef int datatype;
typedef struct node {
    datatype data;
    struct node *next;
} node_t, *node_p;

typedef struct linkqueue {
    node_p front;
    node_p rear;
} linkqueue_t, *linkqueue_p;

// 创建一个空的链式队列
linkqueue_p createEmptyLinkQueue();
// 入列 data代表入列的数据
int inLinkQueue(linkqueue_p p, datatype data);
// 判断队列是否为空
int isEmptyLinkQueue(linkqueue_p p);
// 出列
datatype outLinkQueue(linkqueue_p p);
// 求队列长度的函数
int lengthLinkQueue(linkqueue_p p);

#endif