#include <stdio.h>
#include "seqstack.h"

int main(void) {
    seqstack_p p =  createEmptySeqStack(5);
    pushSeqStack(p, 5);
    pushSeqStack(p, 2);
    pushSeqStack(p, 8);
    pushSeqStack(p, 9);
    pushSeqStack(p, 15);


    for (int i = 0; i < 5; i++)
        printf("%d\n", popSeqStack(p));
    return 0;
}