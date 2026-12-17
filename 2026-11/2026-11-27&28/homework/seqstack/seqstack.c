#include <stdio.h>
#include <stdlib.h>
#include "seqstack.h"

// 创建空顺序栈，len是栈的最大长度
seqstack_p createEmptySeqStack(int len) {
    seqstack_p p = (seqstack_p)malloc(sizeof(seqstack_t));
    if (p == NULL) {
        perror("p err");
        return NULL;
    }
    p->data = (datatype *)malloc(sizeof(datatype) * len);
    if (p->data == NULL) {
        perror("p err");
        return NULL;
    }
    p->maxlen = len;
    p->top = -1;
    return p;
}
// 入栈,data代表入栈的数据
int pushStack(seqstack_p p, datatype data) {
    if (isFullSeqStack(p)) {
        perror("p err");
        return -1;
    }
    p->data[++p->top] = data;
    return 1;
}
// 判断是否为满,满返回1 未满返回0
int isFullSeqStack(seqstack_p p) {
    return p->top + 1 == p->maxlen;
}
// 判断栈是否为空
int isEmptySeqStack(seqstack_p p) {
    return p->top == -1;
}
// 出栈
int popSeqStack(seqstack_p p) {
    if (isEmptySeqStack(p)) {
        perror("p err");
        return -1;
    }
    return p->data[p->top--];
}
// 求栈的长度
int lengthSeqStack(seqstack_p p) {
    return p->top + 1;
}
