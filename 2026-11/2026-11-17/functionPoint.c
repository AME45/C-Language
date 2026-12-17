#include <stdio.h>

int add(int a, int b){
    return a + b;
}


int main(void){
    int (*p)(int, int) = add;
    printf("%d",p(1,5));
    return 0;
}
