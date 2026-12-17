#include <stdio.h>
#include "sequeue.h"

int main(void) {
    sequeue_p p = createEmptySequeue();

    inSequeue(p, 5);
    inSequeue(p, 4);
    inSequeue(p, 6);
    inSequeue(p, 8);

    while (!isEmptySequeue(p))
        printf("%d ", outSequeue(p));

    printf("\n");

    printf("%d", lengthSequeue(p));
    return 0;
}
