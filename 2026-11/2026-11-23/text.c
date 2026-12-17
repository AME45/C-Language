#include <stdio.h>


char *RetMemory(void){
    char p[] = "hello world";
    return p;
    }

int main(void){
    char *str = NULL;
    str = RetMemory();
    puts(str);
    return 0;
}


