#include <stdio.h>
#include "seqlist.h"

int deleteFromSeqlist(seqlist_p p, int data){// 删除顺序表的某个元素
    for (int i = 0; i <= p->last; i++)
        if(p->data[i] == data){
            for (int j = i; j < p->last; j++)
                p->data[j] = p->data[j + 1];
            p->last--;
            return 1;
        }
    printf("顺序表中没有该元素\n");
    return 0;
}