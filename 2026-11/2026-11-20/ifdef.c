#include <stdio.h>
#define DEF 0 


int main(void){
    #ifdef DEF
        printf("y");
    #else
        printf("n");
    #endif


    
    #if DEF
        printf("y");
    #else
        printf("n");
    #endif
    
    return 0;
}
