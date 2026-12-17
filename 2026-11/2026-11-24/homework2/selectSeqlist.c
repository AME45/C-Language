#include <stdio.h>
#include "seqlist.h"

void selectSeqlist(seqlist_p p){      // 遍历顺序表打印数据
    for (int i = 0; i <= p->last; i++) {
        printf("%d\t", p->data[i]);
    }
    printf("\n");
}