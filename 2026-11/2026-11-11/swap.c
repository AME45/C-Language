#include<stdio.h>

void swap(int *a, int *b){
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}

int main(int argc,char *argv[]){
    int a, b;
    a = 10;
    b = 20;
    swap(&a, &b);

    printf("a = %d,b = %d",a, b);

    return 0;
}