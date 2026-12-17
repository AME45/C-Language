#include <stdio.h>
#include <stdlib.h>
#include "linkstack.h"

//空栈
void createEmptyLinkStack(linkstack_pp p){
    *p = NULL;
}
//入栈
int pushLinkStack(linkstack_pp p, datatype data){
   linkstack_p pnew = malloc(sizeof(linkstack_t));
   if(pnew == NULL){
    perror("p err");
    return -1;
   }
   pnew->data = data;
   pnew->next = *p;
   *p = pnew;
   return 1;
}
//出栈
int popLinkStack(linkstack_pp p){
    if(*p == NULL){
        printf("空栈\n");
        return -1;
    }
    linkstack_p pdel = *p;
    *p = (*p)->next;
    datatype temp = pdel->data;
    free(pdel);
    return temp;
}
//判空
int isEmptyLinkStack(linkstack_p p){
    return p == NULL;
}

