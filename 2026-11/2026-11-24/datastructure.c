#include <stdio.h>
#include <stdlib.h>


typedef struct node {
    int data;
    struct node *next;
} node_t, * node_p;

 
void addNode(node_p head) {
    node_p newNode = (node_p)malloc(sizeof(node_t));
    scanf("%d", &newNode->data);
    newNode->next = NULL;
    // newNode->next = head->next;
    // head->next = newNode;
    node_p cur = head;
    while(cur->next)
        cur = cur->next;
    cur->next = newNode;
}

int deleteNode(node_p head, int deletedData){
    node_p prev = head;
    node_p cur = head->next;
    while(cur != NULL){
        if(cur->data == deletedData){
            prev->next = cur->next;
            free(cur);
            return 1;
        }
        prev = cur;
        cur = cur->next;
    }
    return 0;
}

int updateNode(node_p p, int data, int uData){
    while(p->next){
        if(p->data == uData){
            p->data = uData;
            return 1;
        }
        p = p->next;
    }
    printf("没有%d\n", data);
    return 0;
}

int searchNode(node_p p, int data){
    int i = -1;
    while(p->next){
        i++;
        if(p->data == data){
            printf("位置为%d", i);
            return 1;
        }
        p = p->next;
    }
    printf("没有%d\n", data);
    return 0;
}

void traverseNode(node_p p) {
    node_p cur = p->next;
    while (cur != NULL) {
        printf("%d ", cur->data);
        cur = cur->next;     
    }
    printf("\n");
}

int main(void) {
    char choice;
    node_p head = (node_p)malloc(sizeof(node_t));
    head->next = NULL;
    while(1){

        printf("输入选择:\n");
        scanf(" %c", &choice);
        switch(choice) {
            case 'a':
                addNode(head);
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
                updateNode(head, data, uData);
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