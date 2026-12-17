#include <stdio.h>
#include <stdlib.h>
#include "bittree.h"

bittree_p createEmptyBitTree(int i, int n) {
    bittree_p root = (bittree_p)malloc(sizeof(bittree_t));
    if (root == NULL) {
        perror("root err");
        return NULL;
    }

    root->data = i;

    if (2 * i <= n)
        root->lchild = createEmptyBitTree(2 * i, n);
    else
        root->lchild = NULL;
    if (2 * i + 1 <= n)
        root->rchild = createEmptyBitTree(2 * i + 1, n);
    else
        root->rchild = NULL;

    return root;
}

void preOrder(bittree_p root) {
    if (NULL == root)
        return;
    printf("%d ", root->data);
    if (root->lchild != NULL)
        preOrder(root->lchild);
    if (root->rchild != NULL)
        preOrder(root->rchild);
}

void inOrder(bittree_p root) {
    if (NULL == root)
        return;
    if (root->lchild != NULL)
        inOrder(root->lchild);
    printf("%d ", root->data);
    if (root->rchild != NULL)
        inOrder(root->rchild);
}

void postOrder(bittree_p root) {
    if (NULL == root)
        return;
    if (root->lchild != NULL)
        postOrder(root->lchild);
    if (root->rchild != NULL)
        postOrder(root->rchild);
    printf("%d ", root->data);
}
