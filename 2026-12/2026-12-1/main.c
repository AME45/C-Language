#include <stdio.h>
#include "bittree.h"

int main(void) {

    bittree_p r = createEmptyBitTree(1, 5);

    preOrder(r);
    printf("\n");
    inOrder(r);
    printf("\n");
    postOrder(r);
    return 0;
}
