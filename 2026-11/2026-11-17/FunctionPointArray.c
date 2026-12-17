#include <stdio.h>

int add(int a, int b){
    return a + b;
}

int sub(int a, int b){
    return a - b;
}

int sul(int a, int b){
    return a % b;
}

int less(int a, int b){
    return a / b;
}

int main(void){
    int (*p[4])(int, int) = {add, sub, sul, less};
    printf("%d\n",p[0](1,2));
    printf("%d\n",p[1](1,2));
    return 0;
}
