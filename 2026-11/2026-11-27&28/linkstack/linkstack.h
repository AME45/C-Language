#ifndef LINKSTACK_H
#define LINKSTACK_H

typedef int datatype;
typedef struct linkstack {
    datatype data;
    struct linkstack *next;
} linkstack_t, *linkstack_p, **linkstack_pp;

void createEmptyLinkStack(linkstack_pp p);

int pushLinkStack(linkstack_pp p, datatype data);

int popLinkStack(linkstack_pp p);

int isEmptyLinkStack(linkstack_p p);
#endif