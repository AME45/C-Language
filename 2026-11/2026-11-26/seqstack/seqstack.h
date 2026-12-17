#ifndef SEQSTACK_H
#define SEQSTACK_H


typedef int datatype;
typedef struct seqstack {
    datatype *data;
    int maxlen;
    int top;
} seqstack_t, *seqstack_p;


seqstack_p createEmptySeqStack(int len);

int pushSeqStack(seqstack_p p, int data);

int popSeqStack(seqstack_p p);

int isFullSeqStack(seqstack_p p);

int isEmptySeqStack(seqstack_p p);

void clearSeqStack(seqstack_p p);


#endif