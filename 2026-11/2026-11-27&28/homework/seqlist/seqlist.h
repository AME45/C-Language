#ifndef SEQLIST_H
#define SEQLIST_H

#define N 5
typedef int datatype;
typedef struct seqlist {
    datatype data[5];
    int last;
} seqlist_t, *seqlist_p;

// 创建空顺序表　create:创建， empty:空的， seqlist:顺序表
seqlist_p CreateEpSeqlist();
// 判满，满返回１，未满返回０
int IsFullSeqlist(seqlist_p p);
// 向顺序表指定位置插入,post:插入位置，data:插入的数据
int InsertIntoSeqlist(seqlist_p p, int post, int data);
// 遍历顺序表sequence顺序list表
void ShowSeqlist(seqlist_p p);
// 判断顺序表是否为空
int IsEpSeqlist(seqlist_p p);
// 删除顺序表中指定位置的数据，post为删除位置
int DeleteIntoSeqlist(seqlist_p p, int post);
// 修改指定位置上数据， change:改变
int ChangePostSeqList(seqlist_p p, int post, int data);
// 查找指定数据出现的位置,返回下标，未找到返回-1, search:查找
int SearchDataSeqList(seqlist_p p, int data);
#endif