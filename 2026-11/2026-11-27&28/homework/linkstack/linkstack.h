#ifndef LINKSTACK_H
#define LINKSTACK_H

typedef int datatype;
typedef struct linkstack {
    datatype data;
    struct linkstack *next;
} linkstack_t, *linkstack_p, **linkstack_pp;

// 创建一个空的栈
void createEmptyLinkStack(linkstack_t **p);

// 入栈, data是入栈的数据
int pushLinkStack(linkstack_t **p, datatype data);

// 判断栈是否为空
int isEmptyLinkStack(linkstack_t *top);

// 出栈
datatype popLinkStack(linkstack_t **p);

// 求栈的长度
int lengthLinkStack(linkstack_t *top);

#endif