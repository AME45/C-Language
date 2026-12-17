#include <stdio.h>
#include <stdlib.h>

typedef int datatype;
typedef struct linklist {
    datatype data;
    struct linklist *next;
} linklist_t, *linklist_p;
//初始化
linklist_p createEmptyLinkList(void){
   linklist_p p = (linklist_p)malloc(sizeof(linklist_t));
   if(p == NULL){
    perror("p err");
    return NULL;
   }
   p->next = NULL;
   return p;
}
//插入
int insertIntoLinkList(linklist_p p, int post, datatype data){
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
//求长度
int LinkListLength(linklist_p p){
    int count = 0;
    while(p->next){
        count++;
        p = p->next;
    }
    return count;
}
//删除
int deleteDataFromLinkList(linklist_p p, int post){
    if(post < 0 || post >= LinkListLength(p)){
        printf("post超出范围\n");
        return -1;
    }
    for (int i = 0; i < post; i++)
        p = p->next;
    linklist_p pdel = p->next;
    p->next = pdel->next;
    free(pdel);
    pdel = NULL;
    return 1;
}
// 按数据删除
int deleteDataFromLinkList2(linklist_p p,datatype data){
    linklist_p prev = p;
    linklist_p cur = p->next;
    while (cur){
        if(cur->data == data){
            prev->next = cur->next;
            free(cur);
            cur = NULL;
            return 1;
        }
        prev = cur;
        cur = cur->next;
    }
    printf("未找到\n");
    return -1;
}
// 查找
int selectDataFromLinkList(linklist_p p,datatype data){
    int count = 0;
    while (p->next){
        p=p->next;
        if(p->data == data)
            return count;
        count++;
    }
    printf("未找到");
    return -1;
}
//修改
int modifyLinkList(linklist_p p, int post, int data){
    if(post < 0 || post >= LinkListLength(p)){
        printf("post越界\n");
        return -1;
    }
    for (int i = 0; i <= post; i++)
        p = p->next;
    p->data = data;
    return 1;
}

//清空
int clearLinkList(linklist_p p){
    linklist_p pdel = NULL;
    while(p->next){
        pdel = p->next;
        p->next = pdel->next;
        free(pdel); 
    }
}
//遍历
void traverseLinkList(linklist_p p){
    while (p->next){
        p=p->next;
        printf("%d ", p->data);
    }
    printf("\n");
}
//判空
int isEmptyLinkList(linklist_p p){
    return p->next == NULL;
}
// //转置
// void reverseLinkList(linklist_p p){
//     linklist_p prev = NULL;
//     linklist_p cur = p->next;
//     while (cur){
//         linklist_p next = cur->next;
//         cur->next = prev;
//         prev = cur;
//         cur = next;
//     }
//     p->next = prev;
// }

// 头插
void reverseLinkList(linklist_p p){
    linklist_p t = NULL;    // 临时用
    linklist_p q = p->next; // 第一个节点留存
    p->next = NULL;     // 断头
    while (q){
        t = q->next;
        q->next = p->next;
        p->next = q;
        q = t;
    }
}

int main(void) {
    linklist_p head = createEmptyLinkList();
    insertIntoLinkList(head, 0, 11);
    insertIntoLinkList(head, 1, 22);
    insertIntoLinkList(head, 2, 33);
    insertIntoLinkList(head, 3, 44);
    insertIntoLinkList(head, 4, 55);
    insertIntoLinkList(head, 5, 66);
    traverseLinkList(head);

    deleteDataFromLinkList(head, 1);
    traverseLinkList(head);

    deleteDataFromLinkList2(head, 55);
    traverseLinkList(head);


    printf("在%d\n", selectDataFromLinkList(head, 33));

    modifyLinkList(head, 0, 55);
    traverseLinkList(head);

    reverseLinkList(head);
    traverseLinkList(head);

    // clearLinkList(head);
    // if(isEmptyLinkList(head))
    //     printf("空了");
    
    // traverseLinkList(head);
    return 0;
}