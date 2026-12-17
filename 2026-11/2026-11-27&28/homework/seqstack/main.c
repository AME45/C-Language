#include <stdio.h>
#include "seqstack.h"

int main(void) {
    seqstack_p top = createEmptySeqStack(5);
    pushStack(top, 11);
    pushStack(top, 22);
    pushStack(top, 33);

    printf("长度为%d\n", lengthSeqStack(top));

    while (!isEmptySeqStack(top))
        printf("%d ", popSeqStack(top));

    return 0;
}
