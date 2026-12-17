#include <stdio.h>
#include <stdlib.h>
#include "seqlist.h"

seqlist_p createEmptySeqlist(){         // 初始化创建空顺序表
   seqlist_p p = (seqlist_p)malloc(sizeof(seqlist_t));
    if(NULL == p){
        perror("create err");
        return NULL;
    }
    p->last = -1;
    return p;
}