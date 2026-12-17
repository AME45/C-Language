#include <stdio.h>

extern int a;
extern void fun();


int main(void){
    printf("%d\n", a);
    fun();
    return 0;
}
