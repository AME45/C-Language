#include <stdio.h>
#include <stdlib.h>
#include "linklist.h"

//求链表长度
int LinkListLength(linklist_p p){
    int count = 0;
    while(p->next != NULL){
        count++;
        p = p->next;
    }
    return count;
}
//创建空的头节点
linklist_p createEmptyLinkList(){
    linklist_p p = (linklist_p)malloc(sizeof(linklist_t));
    if(p == NULL){
        perror("p err");
        return NULL;
    }
    p->next = NULL;
    return p;
}
//尾插法插入节点
int tailInsertion(linklist_p p, int data){
    linklist_p pnew = (linklist_p)malloc(sizeof(linklist_t));
    if(pnew == NULL){
        perror("p err");
        return -1;
    }
    pnew->data = data;
    pnew->next = NULL; 

    while(p->next)
        p = p->next;
    p->next = pnew;
    return 1;
}

//向链表的第post位插入data
int insertIntoLinkList(linklist_p p, int post, int data){
    if(post < 0 || post > LinkListLength(p)){
        printf("post超出范围\n");
        return -1;
    }
        
    linklist_p pnew = (linklist_p)malloc(sizeof(linklist_t));
    if(pnew == NULL){
        perror("p err");
        return -1;
    }
    pnew->data = data;
    pnew->next = NULL;

    for (int i = 0; i < post; i++)
        p = p->next;
    pnew->next = p->next;
    p->next = pnew;
    return 1;
}
//根据位置删除链表的某个节点
int deleteFromLinkList(linklist_p p,int post){
    if(post < 0 || post >= LinkListLength(p))
        return -1;
    for (int i = 0; i < post; i++)
        p = p->next;
   linklist_p ptemp = p->next;
   p->next = ptemp->next;
   free(ptemp);
   ptemp = NULL;
   return 1;
}
//根据数据删除链表的某个节点
int deleteFromLinkList2(linklist_p p,int data){
    linklist_p prev = p;
    linklist_p cur = p->next;
    while(cur){
        if(cur->data == data){
            prev->next = cur->next;
            free(cur);
            cur = NULL;
            return 1;
        }
        prev = cur;
        cur = cur->next;
    }
    printf("链表内没有%d\n", data);
    return 0;
}
//根据位置修改数据
int modifyLinkList(linklist_p p, int post, int mData){
    if(post < 0 || post >= LinkListLength(p)){
        printf("post超出范围\n");
        return -1;
    }
    for (int i = 0; i <= post; i++)
        p = p->next;
    p->data = mData;
    return 1;
}

//根据数据修改数据
int modifyLinkList2(linklist_p p, int data, int mData){
    p = p->next;
    while(p){
        if(p->data == data){
            p->data = mData;
            return 1;
        }
        p = p->next;
    }
    printf("链表内没有%d\n", data);
    return 0;
}
//查找数据在链表的第几个节点
int selectDataFromLinkList(linklist_p p, int data){
    int count = 0;
    p = p->next;
    while(p){
        if(p->data == data){
            return count;
        }
        count++;
        p = p->next;
    }
    printf("链表内没有%d\n", data);
    return -1;
}

//遍历链表并且打印数据
void traverseLinkList(linklist_p p){
    p = p->next;
    while(p){
        printf("%d ", p->data);
        p = p->next;
    }
    printf("\n");
}
//求交集并且排序
void CombineAB(){

}
void menu(){
    printf("a:初始化链表，创建头节点\n");
    printf("b:求链表长度\n");
    printf("c:尾插法添加链表节点\n");
    printf("d:任意位置添加链表节点\n");
    printf("e:根据位置修改链表节点\n");
    printf("f:根据数据修改链表节点\n");
    printf("g:根据数据删除链表节点\n");
    printf("h:根据数据删除链表节点\n");
    printf("i:查找一个数据在链表的第几个节点\n");
    printf("m:打印菜单\n");
    printf("n:遍历链表并且输出\n");
}
