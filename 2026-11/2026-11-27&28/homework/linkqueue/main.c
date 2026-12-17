#include <stdio.h>
#include "linkqueue.h"

int main(void) {
    linkqueue_p p = createEmptyLinkQueue();
    inLinkQueue(p, 11);
    inLinkQueue(p, 22);
    inLinkQueue(p, 33);

    while (!isEmptyLinkQueue(p)) {
        printf("%d ", outLinkQueue(p));
    }

    printf("\n");

    printf("%d", lengthLinkQueue(p));

    return 0;
}
