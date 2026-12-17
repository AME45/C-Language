#include <stdio.h>

typedef union{
    int a;
    char ch;
    char ch1[4];
}test; 

int main(void){
    test t1;
    t1.a = 0x12345678;
    printf("%#x\n",t1.ch);
    if(t1.a == t1.a)
        printf("大端\n");
    else
        printf("小端\n");
    
    printf("%#x\n",t1.ch1[3]);
    return 0;
}
