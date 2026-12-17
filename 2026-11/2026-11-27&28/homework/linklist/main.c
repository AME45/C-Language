#include <stdio.h>
#include <stdlib.h>
#include "linklist.h"

int main(void) {
    linklist_p head = createEmptyLinkList();
    printf("空链表: len=%d empty=%d\n", lengthLinkList(head), isEmptyLinkList(head));

    for (int i = 1; i <= 5; i++)
        insertIntoPostLinkList(head, lengthLinkList(head), i * 10);
    insertIntoPostLinkList(head, 0, 5);
    printf("插入后: ");
    showLinkList(head);
    printf("len=%d\n", lengthLinkList(head));

    printf("查找 30: 下标 %d\n", searchDataLinkList(head, 30));
    printf("查找 99: 下标 %d\n", searchDataLinkList(head, 99));

    changePostLinkList(head, 1, 15);
    printf("下标1改15: ");
    showLinkList(head);

    deletePostLinkList(head, 0);
    printf("删下标0: ");
    showLinkList(head);

    insertIntoPostLinkList(head, 2, 30);
    insertIntoPostLinkList(head, 3, 30);
    printf("加两个30: ");
    showLinkList(head);
    deleteDataLinkList(head, 30);
    printf("删所有30: ");
    showLinkList(head);

    printf("越界: delete=%d change=%d\n", deletePostLinkList(head, lengthLinkList(head)),
           changePostLinkList(head, -1, 0));

    clearLinkList(head);
    printf("清空后: len=%d empty=%d\n", lengthLinkList(head), isEmptyLinkList(head));

    free(head);
    return 0;
}
