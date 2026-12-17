#include <stdio.h>

typedef struct {
    int id;
}Stu;


int main(void){
    Stu stu1;
    stu1.id = 1;
    printf("%d", stu1.id);    
    return 0;
}
