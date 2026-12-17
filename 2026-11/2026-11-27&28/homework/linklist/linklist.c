#include <stdio.h>
#include <stdlib.h>
#include "linklist.h"

// 创建一个空的有头单向链表
linklist_p createEmptyLinkList() {
    linklist_p p = (linklist_p)malloc(sizeof(linklist_t));
    if (p == NULL) {
        perror("p err");
        return NULL;
    }
    p->next = NULL;
    return p;
}
// 计算链表的长度。
int lengthLinkList(linklist_p p) {
    int len = 0;
    while (p->next) {
        p = p->next;
        len++;
    }
    return len;
}
// 链表指定位置插入数据
int insertIntoPostLinkList(linklist_p p, int post, datatype data) {
    if (post < 0 || post > lengthLinkList(p)) {
        printf("post超出范围");
        return -1;
    }
    linklist_p pnew = (linklist_p)malloc(sizeof(linklist_t));
    if (pnew == NULL) {
        perror("p err");
        return -1;
    }
    pnew->data = data;
    for (int i = 0; i < post; i++)
        p = p->next;
    pnew->next = p->next;
    p->next = pnew;
    return 1;
}
// 遍历单向链表
void showLinkList(linklist_p p) {
    while (p->next) {
        p = p->next;
        printf("%d ", p->data);
    }
    printf("\n");
}
// 删除单向链表中指定位置的数据 post 代表的是删除的位置
int deletePostLinkList(linklist_p p, int post) {
    if (post < 0 || post >= lengthLinkList(p)) {
        printf("post超出范围");
        return -1;
    }
    for (int i = 0; i < post; i++)
        p = p->next;
    linklist_p pdel = p->next;
    p->next = pdel->next;
    free(pdel);
    return 1;
}
// 判断链表是否为空
int isEmptyLinkList(linklist_p p) {
    return p->next == NULL;
}
// 清空单向链表
void clearLinkList(linklist_p p) {
    p = p->next;
    while (p) {
        linklist_p pdel = p;
        p = p->next;
        free(pdel);
    }
    p->next = NULL;
}
// 查找指定数据出现的位置 data被查找的数据 //search 查找
int searchDataLinkList(linklist_p p, datatype data) {
    int count = 0;
    while (p->next) {
        p = p->next;
        if (p->data == data)
            return count;
        count++;
    }
    printf("未找到\n");
    return -1;
}
// 修改链表中指定的数据
int changePostLinkList(linklist_p p, int post, datatype data) {
    if (post < 0 || post >= lengthLinkList(p)) {
        printf("post超出范围");
        return -1;
    }
    for (int i = 0; i <= post; i++)
        p = p->next;
    p->data = data;
    return 1;
}
// 删除单向链表中出现的指定数据,data代表将单向链表中出现的所有data数据删除
int deleteDataLinkList(linklist_p p, datatype data) {
    linklist_p prev = p;
    linklist_p cur = p->next;
    while (cur) {
        if (cur->data == data) {
            linklist_p pdel = cur;
            prev->next = cur->next;
            cur = cur->next;
            free(pdel);
        } else {
            prev = cur;
            cur = cur->next;
        }
    }
    return 1;
}
// 转置链表
void reverseLinkList(linklist_p p) {
    linklist_p temp = NULL;
    linklist_p head = p->next;
    p->next = NULL;
    while (head) {
        temp = head->next;
        head->next = p->next;
        p->next = head;
        head = temp;
    }
}