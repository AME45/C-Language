#include <stdio.h>
#include <stdlib.h>
#define M 100
#define N 5

typedef int datatype;
typedef struct seqlist {
    datatype data[M];
    int last;
} seqlist_t, * seqlist_p;


seqlist_p createEmptySeqlist(){         // 初始化创建空顺序表
   seqlist_p p = (seqlist_p)malloc(sizeof(seqlist_t));
    if(NULL == p){
        perror("create err");
        return NULL;
    }
    p->last = -1;
    return p;
}

int isFullSeqlist(seqlist_p p){         // 顺序表判满
   return p->last + 1 == M;
}

void traverseSeqlist(seqlist_p p){      // 遍历顺序表打印数据
    for (int i = 0; i <= p->last; i++) {
        printf("%d\t", p->data[i]);
    }
    printf("\n");
}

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

int updateSeqlist(seqlist_p p, int data, int updateData){//修改
    for (int i = 0; i <= p->last; i++) 
        if(p->data[i] == data){
            p->data[i] = updateData;
            return 1;
        }
    printf("顺序表中没有该元素\n");
    return 0;
}

int main(void) {
    seqlist_p p = createEmptySeqlist();
    printf("插入10 20 30\n");
    insertIntoSeqlist(p, 0, 10);
    insertIntoSeqlist(p, 1, 20);
    insertIntoSeqlist(p, 2, 30);
    traverseSeqlist(p);
    printf("删除10\n");
    deleteFromSeqlist(p, 10);
    traverseSeqlist(p);
    printf("把20改为40\n");
    updateSeqlist(p, 20, 40);
    traverseSeqlist(p);
    return 0;
}