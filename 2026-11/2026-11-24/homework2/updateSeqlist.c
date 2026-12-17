#include <stdio.h>
#include "seqlist.h"

int updateSeqlist(seqlist_p p, int data, int updateData){//修改
    for (int i = 0; i <= p->last; i++) 
        if(p->data[i] == data){
            p->data[i] = updateData;
            return 1;
        }
    printf("顺序表中没有该元素\n");
    return 0;
}