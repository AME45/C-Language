#include <stdio.h>

void fun(){
    int a = 0;
    static int b;
    printf("a=%d ", ++a);
    printf("b=%d \n", ++b);
}


int main(void){
    fun();
    fun();
    fun();

    return 0;
}
