#include <stdio.h>
#include "linkstack.h"

int main(void){
    linkstack_p top;
    createEmptyLinkStack(&top);

    pushLinkStack(&top, 11);
    pushLinkStack(&top, 22);
    pushLinkStack(&top, 33);

    while(!isEmptyLinkStack(top)){
        printf("%d\n", popLinkStack(&top));
    }
    return 0;
}
