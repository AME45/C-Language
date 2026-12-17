#include <stdio.h>
#include <stdlib.h>
#include "seqstack.h"


seqstack_p createEmptySeqStack(int len){
   seqstack_p stack = (seqstack_p)malloc(sizeof(seqstack_t));
   if(stack == NULL){
        perror("p err");
        return NULL;
   }
   stack->data = (datatype *)malloc(sizeof(datatype) * len);
   if(stack->data == NULL){
        perror("p err");
        return NULL;
   }
   stack->maxlen = len;
   stack->top = -1;
   return stack;
}

int isFullSeqStack(seqstack_p p){
    return p->top+1 >= p->maxlen; 
}
int isEmptySeqStack(seqstack_p p){
    return p->top == -1;
}

int pushSeqStack(seqstack_p p, int data){
    if(isFullSeqStack(p)){
        printf("栈满\t");
        return -1;
    }
    p->data[++p->top] = data;
    return 1;
}

int popSeqStack(seqstack_p p){
    if(isEmptySeqStack(p)){
        printf("栈空\n");
        return -1;
    }
    return p->data[p->top--];
}

void clearSeqStack(seqstack_p p){
    p->top = -1;
}

