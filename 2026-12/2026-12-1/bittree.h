#ifndef BITTREE_H
#define BITTREE_H

typedef int datatype;
typedef struct bittree {
    datatype data;
    struct bittree *lchild;
    struct bittree *rchild;
} bittree_t, *bittree_p;

bittree_p createEmptyBitTree(int i, int n);

void preOrder(bittree_p root);

void inOrder(bittree_p root);

void postOrder(bittree_p root);

#endif