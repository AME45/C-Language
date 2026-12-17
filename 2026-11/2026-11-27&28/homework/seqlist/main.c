#include <stdio.h>
#include "seqlist.h"

int main(void) {
    seqlist_p p = CreateEpSeqlist();
    InsertIntoSeqlist(p, 0, 11);
    InsertIntoSeqlist(p, 1, 22);
    InsertIntoSeqlist(p, 2, 33);
    ShowSeqlist(p);

    DeleteIntoSeqlist(p, 1);
    ShowSeqlist(p);

    ChangePostSeqList(p, 1, 55);
    ShowSeqlist(p);

    printf("在%d", SearchDataSeqList(p, 11));

    return 0;
}
