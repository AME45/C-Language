#include <stdio.h>
#include <stdlib.h>
#include "linkstack.h"

// 创建一个空的栈
void createEmptyLinkStack(linkstack_pp p) {
    *p = NULL;
}

// 入栈, data是入栈的数据
int pushLinkStack(linkstack_pp p, datatype data) {
    linkstack_p pnew = (linkstack_p)malloc(sizeof(linkstack_t));
    if (pnew == NULL) {
        perror("p err");
        return -1;
    }
    pnew->data = data;
    pnew->next = *p;
    *p = pnew;
    return 1;
}

// 判断栈是否为空
int isEmptyLinkStack(linkstack_p p) {
    return p == NULL;
}

// 出栈
datatype popLinkStack(linkstack_pp p) {
    if (isEmptyLinkStack(*p)) {
        perror("p err");
        return -1;
    }
    linkstack_p pdel = *p;
    *p = (*p)->next;
    datatype temp = pdel->data;
    free(pdel);
    return temp;
}

// 求栈的长度
int lengthLinkStack(linkstack_p p) {
    int len = 0;
    while (p) {
        len++;
        p = p->next;
    }
    return len;
}