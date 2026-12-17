#include <stdio.h>
#include <stdlib.h>
#include "doubleLinkList.h"

// 创建一个空的双向链表
doubleLinkList_p createEmptyDoubleLinkList() {
    doubleLinkList_p p = (doubleLinkList_p)malloc(sizeof(doubleLinkList_t));
    if (p == NULL) {
        perror("p err");
        return NULL;
    }
    p->head = p->tail = (linkNode_p)malloc(sizeof(linkNode_t));
    if (p->head == NULL) {
        perror("node err");
        return NULL;
    }
    p->head->prior = NULL;
    p->head->next = NULL;
    p->len = 0;
    return p;
}

// 向双向链表的指定位置插入数据 post位置， data数据
int insertIntoDoubleLinkList(doubleLinkList_p p, int post, datatype data) {
    if (post < 0 || post > p->len) {
        printf("post超出范围");
        return -1;
    }
    linkNode_p pnew = (linkNode_p)malloc(sizeof(linkNode_t));
    if (pnew == NULL) {
        perror("pnew err");
        return -1;
    }
    pnew->data = data;
    pnew->prior = pnew->next = NULL;
    if (post == p->len) {
        pnew->prior = p->tail;
        p->tail->next = pnew;
        p->tail = pnew;
    } else {
        linkNode_p ptemp = NULL;
        if (post <= p->len / 2) {
            ptemp = p->head;
            for (int i = 0; i <= post; i++)
                ptemp = ptemp->next;
        } else {
            ptemp = p->tail;
            for (int i = p->len - 1; i > post; i--)
                ptemp = ptemp->prior;
        }
        pnew->prior = ptemp->prior;
        ptemp->prior->next = pnew;
        pnew->next = ptemp;
        ptemp->prior = pnew;
    }
    p->len++;
    return 1;
}

// 遍历双向链表
void showDoubleLinkList(doubleLinkList_p p) {
    linkNode_p ptemp = p->head;
    while (ptemp->next) {
        ptemp = ptemp->next;
        printf("%d ", ptemp->data);
    }
    printf("\n");

    ptemp = p->tail;
    while (ptemp != p->head) {
        printf("%d ", ptemp->data);
        ptemp = ptemp->prior;
    }
    printf("\n");
}

// 判断链表是否为空
int isEmptyDoubleLinkList(doubleLinkList_p p) {
    return p->len == 0;
}

// 删除双向链表指定位置数据
int deletePostDoubleLinkList(doubleLinkList_p p, int post) {
    if (isEmptyDoubleLinkList(p) || post < 0 || post >= p->len)
        return -1;
    if (post == p->len - 1) {
        p->tail = p->tail->prior;
        free(p->tail->next);
        p->tail->next = NULL;
    } else {
        linkNode_p ptemp = NULL;
        if (post <= p->len / 2) {
            ptemp = p->head;
            for (int i = 0; i <= post; i++)
                ptemp = ptemp->next;
        } else {
            ptemp = p->tail;
            for (int i = p->len - 1; i > post; i--)
                ptemp = ptemp->prior;
        }
        linkNode_p pdel = ptemp;
        ptemp->prior->next = ptemp->next;
        ptemp->next->prior = ptemp->prior;
        free(pdel);
    }
    p->len--;
    return 1;
}

// 查找指定数据出现的位置,没找到返回-1 data被查找的数据
int searchPostDoubleLinkList(doubleLinkList_p p, datatype data) {
    linkNode_p ptemp = p->head->next;
    int count = 0;
    while (ptemp) {
        if (ptemp->data == data)
            return count;
        count++;
        ptemp = ptemp->next;
    }
    return -1;
}

// 修改指定位置的数据,post修改的位置 data被修改的数据
int changeDataDoubleLinkList(doubleLinkList_p p, int post, datatype data) {
    if (post < 0 || post >= p->len) {
        printf("post超出范围");
        return -1;
    }
    linkNode_p ptemp = NULL;
    if (post <= p->len / 2) {
        ptemp = p->head;
        for (int i = 0; i <= post; i++)
            ptemp = ptemp->next;
    } else {
        ptemp = p->tail;
        for (int i = p->len - 1; i > post; i--)
            ptemp = ptemp->prior;
    }
    ptemp->data = data;
    return 1;
}

// 删除指定数据的节点(删除所有等于 data 的节点)
void deleteDataDoubleLinkList(doubleLinkList_p p, datatype data) {
    if (p == NULL || isEmptyDoubleLinkList(p))
        return;
    linkNode_p ptemp = p->head->next;
    while (ptemp) {
        linkNode_p next = ptemp->next;
        if (ptemp->data == data) {
            if (ptemp == p->tail) {
                p->tail = ptemp->prior;
                p->tail->next = NULL;
            } else {
                ptemp->prior->next = ptemp->next;
                ptemp->next->prior = ptemp->prior;
            }
            free(ptemp);
            p->len--;
        }
        ptemp = next;
    }
}
