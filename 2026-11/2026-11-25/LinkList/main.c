#include <stdio.h>
#include <stdlib.h>
#include "linklist.h"

int main(void){
    linklist_p head = NULL;
    char choice;
    int data, mData, post;
    while(1){
        printf("输入选项:");
        scanf(" %c", &choice);
        switch(choice){
            case 'a': 
                head = createEmptyLinkList();
                break;
            case 'b':
                printf("长度为%d\n", LinkListLength(head));
                break;
            case 'c':
                printf("输入要插入的数据\n");
                scanf("%d", &data);
                tailInsertion(head, data);
                break;
            case 'd':
                printf("输入要插入的位置和数据\n");
                scanf("%d %d", &post, &data);
                insertIntoLinkList(head, post, data);
                break;
            case 'e':
                printf("输入要修改的位置和数据\n");
                scanf("%d %d", &post, &mData);
                modifyLinkList(head, post, mData);
                break;
            case 'f':
                printf("输入要修改的数据和修改成什么数据\n");
                scanf("%d %d", &data, &mData);
                modifyLinkList2(head, data, mData);
                break;
            case 'g':
                printf("输入要删除的数据的位置\n");
                scanf("%d", &post);
                deleteFromLinkList(head, post);
                break;
            case 'h':
                printf("输入要删除的数据\n");
                scanf("%d", &data);
                deleteFromLinkList2(head, data);
                break;
            case 'i':
                printf("输入要查找的数据:\n");
                scanf("%d", &data);
                printf("在%d\n", selectDataFromLinkList(head, data));
                break; 
            case 'm':
                menu();
                break;
            case 'n':
                traverseLinkList(head);
                break;
            case 'q':
                return 0;
            default:
                break;
        }
    }
}
