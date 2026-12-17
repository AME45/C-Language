#include <stdio.h>
#include <stdlib.h>
#include "doublelinklist.h"

doublelist_p createEmptyDoubleLinkList() {
    doublelist_p p = (doublelist_p)malloc(sizeof(doublelist_t));
    if (p == NULL) {
        perror("p err");
        return NULL;
    }
    p->head = p->tail = (node_p)malloc(sizeof(node_t));
    if (p->head == NULL) {
        free(p);
        return NULL;
    }
    p->len = 0;
    p->head->prior = NULL;
    p->tail->next = NULL;
    return p;
}

int insertIntoDoubleLinkList(doublelist_p p, int post, datatype data) {
    if (post < 0 || post > p->len) {
        return -1;
    }
    node_p newNode = (node_p)malloc(sizeof(node_t));
    if (newNode == NULL) {
        perror("newNode ERR");
        return -1;
    }
    newNode->data = data;
    newNode->prior = newNode->next = NULL;
    if (post == p->len) {
        p->tail->next = newNode;
        newNode->prior = p->tail;
        p->tail = newNode;
    } else {
        node_p temp = NULL;
        if (post <= p->len / 2) {
            temp = p->head;
            for (int i = 0; i <= post; i++)
                temp = temp->next;
        } else {
            temp = p->tail;
            for (int i = p->len - 1; i > post; i--)
                temp = temp->prior;
        }
        newNode->prior = temp->prior;
        temp->prior->next = newNode;
        newNode->next = temp;
        temp->prior = newNode;
    }
    p->len++;
    return 1;
}

void traverseDoubleLinkList(doublelist_p p) {
    node_p temp = p->head;
    // 正向
    while (temp->next) {
        temp = temp->next;
        printf("%d ", temp->data);
    }
    printf("\n");

    // 反向
    temp = p->tail;
    while (temp != p->head) {
        temp = temp->prior;
        printf("%d ", temp->data);
    }
    printf("\n");
}

int isEmptyDouble(doublelist_p p) {
    return p->len == 0;
}

int deleteFromDoubleLinkList(doublelist_p p, int post) {
    if (isEmptyDouble(p) || post < 0 || post >= p->len) {
        return -1;
    }

    if (post == p->len - 1) {
        node_p pdel = p->tail;
        p->tail = p->tail->prior;
        free(pdel);
        p->tail->next = NULL;
    } else {
        node_p temp = NULL;
        if (post < p->len / 2) {
            temp = p->head;
            for (int i = 0; i <= post; i++)
                temp = temp->next;
        } else {
            temp = p->tail;
            for (int i = p->len - 1; i > post; i--)
                temp = temp->prior;
        }
        temp->prior->next = temp->next;
        temp->next->prior = temp->prior;
        free(temp);
        temp = NULL;
    }
    p->len--;
    return 1;
}

// 查找指定数据出现的位置,没找到返回-1 data被查找的数据
int searchPostDoubleLinkList(doublelist_p p, datatype data) {
    int post = 0;
    node_p temp = p->head;
    while (temp->next) {
        temp = temp->next;
        if (temp->data == data)
            return post;
        post++;
    }
    return -1;
}

// 修改指定位置的数据,post修改的位置 data被修改的数据
int changeDataDoubleLinkList(doublelist_p p, int post, datatype data) {
    if (isEmptyDouble(p) || post < 0 || post >= p->len) {
        return -1;
    }
    node_p ptemp = NULL;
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

void deleteDataDoubleLinkList(doublelist_p p, datatype data) {
    if (isEmptyDouble(p)) {
        perror("err");
        return;
    }
    node_p temp = p->head->next;
    while (temp) {
        if (temp->data == data) {
            if (temp == p->tail) {
                p->tail = p->tail->prior;
                free(p->tail->next);
                p->tail->next = NULL;
                temp = NULL;
            } else {
                node_p pdel = temp;
                temp->prior->next = temp->next;
                temp->next->prior = temp->prior;
                temp = temp->next;
                free(pdel);
            }
            p->len--;
        } else
            temp = temp->next;
    }
}
// tmr saki soyo muzumi rikii
