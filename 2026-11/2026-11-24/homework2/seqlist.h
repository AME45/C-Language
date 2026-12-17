#ifndef SEQLIST_H
#define SEQLIST_H

#define M 100
#define N 5

typedef int datatype;
typedef struct seqlist {
    datatype data[M];
    int last;
} seqlist_t, * seqlist_p;

seqlist_p createEmptySeqlist();
int isFullSeqlist(seqlist_p p);
void selectSeqlist(seqlist_p p);
int insertIntoSeqlist(seqlist_p p, int post, int data);
int deleteFromSeqlist(seqlist_p p, int data);
int updateSeqlist(seqlist_p p, int data, int updateData);
int searchSeqlist(seqlist_p p, int data);

#endif

