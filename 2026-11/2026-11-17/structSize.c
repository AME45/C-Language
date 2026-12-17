#include <stdio.h>

typedef struct {
    int a;//4
    char b;//5  8
    long c;//9  12
    char d;//13 16
}s1;


int main(void){

    printf("%d", sizeof(s1));
    return 0;
}
