#include <stdio.h>
#include "seqlist.h"

int insertIntoSeqlist(seqlist_p p, int post, int data){//向顺序表指定位置插入
    if(isFullSeqlist(p) || post < 0 || post > p->last + 1){
        printf("insert err");
        return -1;
    }
    for (int i = p->last; i >= post; i--) {
        p->data[i + 1] = p->data[i];
    }
    p->data[post] = data;
    p->last++;
    return 1;
}