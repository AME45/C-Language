#ifndef LINKLIST_H
#define LINKLIST_H

typedef int datatype;
typedef struct linklist{
    datatype data;
    struct linklist *next;
} linklist_t, * linklist_p;
//求链表长度
int LinkListLength(linklist_p p);
//创建空的头节点
linklist_p createEmptyLinkList();
//尾插法插入节点
int tailInsertion(linklist_p p, int data);
//向链表的第post位插入data
int insertIntoLinkList(linklist_p p, int post, int data);
//根据位置删除链表的某个节点
int deleteFromLinkList(linklist_p p,int post);
//根据数据删除链表的某个节点
int deleteFromLinkList2(linklist_p p,int data);
//根据位置修改数据
int modifyLinkList(linklist_p p, int post, int mData);
//根据数据修改数据
int modifyLinkList2(linklist_p p, int data, int mData);
//查找数据在链表的第几个节点
int selectDataFromLinkList(linklist_p p, int data);
//遍历链表并且打印数据
void traverseLinkList(linklist_p p);
//求交集并且排序
void CombineAB();
void menu();
#endif