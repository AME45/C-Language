#include <stdio.h>
#include <stdlib.h>

#define M 100
#define N 5
typedef int datatype;
typedef struct seqlist3 {
    datatype data[M];
    int last;
} seqlist3_t, *seqlist3_p;

seqlist3_p createEmptySeqlist(void){
    seqlist3_p p = (seqlist3_p)malloc(sizeof(seqlist3_t));
    if(p == NULL){
        printf("err\n");
        return NULL;
    }
    p->last = -1;
    return p;
}

int isFullSeqlist(seqlist3_p p){
    return p->last + 1 == M;
}

int insertIntoSeqlist(seqlist3_p p, int post, int data){
    if(isFullSeqlist(p) || post < 0 || post > p->last + 1){
        return -1;
    }
    for (int i = p->last; i >= post; i--)
        p->data[i + 1] = p->data[i];
    p->data[post] = data;
    p->last++;
    return 1;
}

void selectSeqlist(seqlist3_p p){
    for (int i = 0; i <= p->last; i++)
        printf("%d\t", p->data[i]);
    printf("\n");
}

int deleteFromSeqlist(seqlist3_p p,int data){
    for (int i = 0; i <= p->last; i++)
        if(p->data[i] == data){
            for (int j = i; j <= p->last; j++)
                p->data[j] = p->data[j + 1];
            p->last--;
            return 1;
        }    
    printf("顺序表中没有该元素\n");
    return 0;
}

int updateSeqlist(seqlist3_p p,int data, int updateData){
    for (int i = 0; i <= p->last; i++)
        if(p->data[i] == data){
            p->data[i] = updateData;
            return 1;
        }
    printf("顺序表中没有该元素\n");
    return 0;
}

int main(void) {
    seqlist3_p p = createEmptySeqlist();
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
    return 0;
}