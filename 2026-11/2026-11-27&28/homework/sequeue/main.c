#include <stdio.h>
#include "sequeue.h"

int main(void) {
    sequeue_p p = createEmptySequeue();

    inSequeue(p, 11);
    inSequeue(p, 22);
    inSequeue(p, 33);

    while (!isEmptySequeue(p))
        printf("%d ", outSequeue(p));

    return 0;
}
