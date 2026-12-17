#ifndef SEQSTACK_H
#define SEQSTACK_H

typedef int datatype;
typedef struct seqstack {
    datatype *data;
    int maxlen;
    int top;
} seqstack_t, *seqstack_p;

// 创建空顺序栈，len是栈的最大长度
seqstack_p createEmptySeqStack(int len);
// 入栈,data代表入栈的数据
int pushStack(seqstack_p p, datatype data);
// 判断是否为满,满返回1 未满返回0
int isFullSeqStack(seqstack_p p);
// 判断栈是否为空
int isEmptySeqStack(seqstack_p p);
// 出栈
int popSeqStack(seqstack_p p);
// 求栈的长度
int lengthSeqStack(seqstack_p p);

#endif