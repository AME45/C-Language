#include <stdio.h>
#include <stdlib.h>

typedef int datatype;
typedef struct linklist {
    datatype data;
    struct linklist *next;
} linklist_t, *linklist_p;

// 链表长度
int linkListLength(linklist_p p){
    int count = 0;
    while(p->next){
        p = p->next;
        count++;
    }
    return count;
}
//插入节点和其数据
int insertIntoNode(linklist_p p, int post, int data){ 
    if(post < 0 || post > linkListLength(p))
        return -1;
    linklist_p pnew = (linklist_p)malloc(sizeof(linklist_t));
    if(pnew == NULL){
        perror("开辟失败");
        return -1;
    }
    pnew->data = data;
    pnew->next = NULL;

    for(int i = 0; i < post; i++)
        p = p ->next;
    pnew->next = p->next;
    p->next = pnew;
    return 1;
}

//尾插节点
int tailInsertionNode(linklist_p p, int data){
    linklist_p newNode = (linklist_p)malloc(sizeof(linklist_t));
    if(newNode == NULL){
        perror("堆区内存开辟失败");
        return -1;
    }
    newNode->data = data;
    newNode->next = NULL;
    while(p->next)
        p = p->next;
    p->next = newNode;
    return 1;
}
//根据数据删除节点
int deleteNode(linklist_p p,int data){
    linklist_p prev = p;
    linklist_p cur = p->next;
    while(cur != NULL){
        if(cur->data == data){
            prev->next = cur->next;
            free(cur);
            return 1;
        }
        prev = cur;
        cur = cur->next;
    }
    printf("没有改数据对应的节点");
    return -1;
}
//根据数据修改节点
int modifyNode(linklist_p p, int data, int mData){
    p = p->next;
    while(p != NULL){
        if(p->data == data){
            p->data = mData;
            return 1;
        }
        p = p->next;
    }
    printf("没有改数据对应的节点");
    return -1;
}
//创建头结点
linklist_p createHeadNode(){
    linklist_p p = (linklist_p)malloc(sizeof(linklist_t));
    if(p == NULL){
        perror("p err");
        return NULL;
    }
    p->next = NULL;
    return p;
}


int main(void) {
    int choice;
    linklist_p head = createHeadNode();
     while(1){
        printf("输入选择:\n");
        scanf(" %c", &choice);
        switch(choice) {
            case 'a':
                tailNode(head);
                break;
            case 'b':
                traverseNode(head);
                break;
            case 'c':
                int dData;
                scanf("%d", &dData);
                deleteNode(head, dData);
                break;
            case 'd':
                int data, uData;
                printf("要改的数据和修改成什么:\n");
                scanf("%d %d", &data, &uData);
                modifyNode(head, data, uData);
                break;
            case 'e':
                int sData;
                printf("要查找的数据:\n");
                scanf("%d", &sData);
                searchNode(head, sData);
                printf("\n");
                break;
            case 'q':
                return 0;
        }
    }
}