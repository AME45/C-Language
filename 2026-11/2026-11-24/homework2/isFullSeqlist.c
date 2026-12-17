#include "seqlist.h"

int isFullSeqlist(seqlist_p p){         // 顺序表判满
   return p->last + 1 == M;
}