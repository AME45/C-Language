#ifndef SEQUEUE_H
#define SEQUEUE_H

#define N 6

typedef int datatype;
typedef struct {
    datatype data[N];
    int rear;
    int front;

} sequeue_t, *sequeue_p;
// 循环队列中假设数组元素最多Ｎ个，那么循环队列中最多存入Ｎ－１，因为舍弃了一个空间用于判满了

// 创建一个空的队列
sequeue_t *createEmptySequeue();
// 判断队列是否为满
int isFullSequeue(sequeue_p p);
// 入列 data代表入列的数据
int inSequeue(sequeue_p p, datatype data);
// 判断队列是否为空
int isEmptySequeue(sequeue_p p);
// 出列
datatype outSequeue(sequeue_p p);
// 求队列长度
int lengthSequeue(sequeue_p p);
#endif