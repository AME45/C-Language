#ifndef DOUBLELINKLIST_H
#define DOUBLELINKLIST_H

typedef int datatype;
typedef struct node {
    datatype data;
    struct node *next;
    struct node *prior;
} node_t, *node_p;

typedef struct {
    node_p head;
    node_p tail;
    int len;
} doublelist_t, *doublelist_p;

doublelist_p createEmptyDoubleLinkList();
int insertIntoDoubleLinkList(doublelist_p p, int post, datatype data);
void traverseDoubleLinkList(doublelist_p p);
int isEmptyDouble(doublelist_p p);
int deleteFromDoubleLinkList(doublelist_p p, int post);
int searchPostDoubleLinkList(doublelist_p p, datatype data);
int changeDataDoubleLinkList(doublelist_p p, int post, datatype data);
void deleteDataDoubleLinkList(doublelist_p p, datatype data);

#endif