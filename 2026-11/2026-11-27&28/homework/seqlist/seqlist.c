#include <stdio.h>
#include <stdlib.h>
#include "seqlist.h"

// 创建空顺序表　create:创建， empty:空的， seqlist:顺序表
seqlist_p CreateEpSeqlist() {
    seqlist_p p = (seqlist_p)malloc(sizeof(seqlist_t));
    if (p == NULL) {
        perror("p err");
        return NULL;
    }
    p->last = -1;
    return p;
}
// 判满，满返回１，未满返回０
int IsFullSeqlist(seqlist_p p) {
    return p->last + 1 == N;
}
// 向顺序表指定位置插入,post:插入位置，data:插入的数据
int InsertIntoSeqlist(seqlist_p p, int post, int data) {
    if (IsFullSeqlist(p) || post < 0 || post > p->last + 1) {
        printf("满或post超出范围\n");
        return -1;
    }
    for (int i = p->last; i >= post; i--)
        p->data[i + 1] = p->data[i];
    p->data[post] = data;
    p->last++;
    return 1;
}
// 遍历顺序表sequence顺序list表
void ShowSeqlist(seqlist_p p) {
    for (int i = 0; i <= p->last; i++) {
        printf("%d ", p->data[i]);
    }
    printf("\n");
}
// 判断顺序表是否为空
int IsEpSeqlist(seqlist_p p) {
    return p->last == -1;
}
// 删除顺序表中指定位置的数据，post为删除位置
int DeleteIntoSeqlist(seqlist_p p, int post) {
    if (IsEpSeqlist(p) || post < 0 || post > p->last) {
        printf("空或post超出范围\n");
        return -1;
    }
    for (int i = post; i < p->last; i++)
        p->data[i] = p->data[i + 1];
    p->last--;
    return 1;
}
// 修改指定位置上数据， change:改变
int ChangePostSeqList(seqlist_p p, int post, int data) {
    if (post < 0 || post > p->last) {
        printf("空或post超出范围\n");
        return -1;
    }
    p->data[post] = data;
    return 1;
}
// 查找指定数据出现的位置,返回下标，未找到返回-1, search:查找
int SearchDataSeqList(seqlist_p p, int data) {
    for (int i = 0; i <= p->last; i++)
        if (p->data[i] == data) {
            return i;
        }
    return -1;
}