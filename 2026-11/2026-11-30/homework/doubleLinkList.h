#ifndef DOUBLELINKLIST_H
#define DOUBLELINKLIST_H
typedef int datatype;
typedef struct linkNode {
    datatype data;
    struct linkNode *next;
    struct linkNode *prior;
} linkNode_t, *linkNode_p;
typedef struct doubleLinkList {
    linkNode_p head;
    linkNode_p tail;
    int len;
} doubleLinkList_t, *doubleLinkList_p;
// 创建一个空的双向链表
doubleLinkList_p createEmptyDoubleLinkList();
// 向双向链表的指定位置插入数据 post位置， data数据
int insertIntoDoubleLinkList(doubleLinkList_p p, int post, datatype data);
// 遍历双向链表
void showDoubleLinkList(doubleLinkList_p p);
// 判断链表是否为空
int isEmptyDoubleLinkList(doubleLinkList_p p);
// 删除双向链表指定位置数据
int deletePostDoubleLinkList(doubleLinkList_p p, int post);
// 查找指定数据出现的位置,没找到返回-1 data被查找的数据
int searchPostDoubleLinkList(doubleLinkList_p p, datatype data);
// 修改指定位置的数据,post修改的位置 data被修改的数据
int changeDataDoubleLinkList(doubleLinkList_p p, int post, datatype data);
void deleteDataDoubleLinkList(doubleLinkList_p p, datatype data);
#endif