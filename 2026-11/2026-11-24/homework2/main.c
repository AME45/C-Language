#include <stdio.h>
#include "seqlist.h"

int main(void) {
    seqlist_p p = createEmptySeqlist();

    printf("插入10 20 30\n");
    insertIntoSeqlist(p, 0, 10);
    insertIntoSeqlist(p, 1, 20);
    insertIntoSeqlist(p, 2, 30);
    selectSeqlist(p);

    printf("删除10\n");
    deleteFromSeqlist(p, 10);
    selectSeqlist(p);

    printf("把20改为40\n");
    updateSeqlist(p, 20, 40);
    selectSeqlist(p);

    printf("元素的下标:\n");
    searchSeqlist(p, 30);

    return 0;
}