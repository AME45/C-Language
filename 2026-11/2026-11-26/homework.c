#include <stdio.h>
#include <stdlib.h>

void get_mem(int **q)//1
{
    *q = (int *)malloc(sizeof(int)*10);//2和3
}

int main(int argc, char const *argv[])
{
    int i;
    int *p = NULL;
    get_mem(&p);//4                         
    for (i = 0; i < 10; i++)
        p[i] = i;

    for (i = 0; i < 10; i++)
        printf("%d\n", p[i]);

    free(p);

    return 0;
}
