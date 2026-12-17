#include <stdio.h>
#include "seqlist.h"

int searchSeqlist(seqlist_p p, int data){
    for (int i = 0; i <= p->last; i++)
        if(p->data[i] == data){
            printf("%d的下标为%d\n", data, i);
            return 1;
        }
    printf("未找到该数据\n");
    return 0;
}