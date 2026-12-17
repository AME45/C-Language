#include <stdio.h>


int add(int a, int b){
    return a + b;
}

int sub(int a, int b){
    return a - b;
}

int test(int c, int (*p)(int, int)){
    return c + p(3, 2);
}

int main(void){
    printf("%d",test(1,add));
    return 0;
}
