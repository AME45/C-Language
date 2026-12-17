#ifndef LNKLIST_H
#define LNKLIST_H

typedef int datatype;
typedef struct linklist {
    datatype data;
    struct linklist *next;
} linklist_t, *linklist_p;
// 创建一个空的有头单向链表
linklist_p createEmptyLinkList();
// 计算链表的长度。
int lengthLinkList(linklist_p p);
// 链表指定位置插入数据
int insertIntoPostLinkList(linklist_p p, int post, datatype data);
// 遍历单向链表
void showLinkList(linklist_p p);
// 删除单向链表中指定位置的数据 post 代表的是删除的位置
int deletePostLinkList(linklist_p p, int post);
// 判断链表是否为空
int isEmptyLinkList(linklist_p p);
// 清空单向链表
void clearLinkList(linklist_p p);
// 查找指定数据出现的位置 data被查找的数据 //search 查找
int searchDataLinkList(linklist_p p, datatype data);
// 修改链表中指定的数据
int changePostLinkList(linklist_p p, int post, datatype data);
// 删除单向链表中出现的指定数据,data代表将单向链表中出现的所有data数据删除
int deleteDataLinkList(linklist_p p, datatype data);
// 转置链表
void reverseLinkList(linklist_p p);
#endif