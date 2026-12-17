#include <stdio.h>

typedef struct{
    int score;
    char name[10];
    char id[20];
    char class[20];
}STU; 


int main(void){
    STU stu1;
    //STU *p = &stu1;
    printf("输入学生的姓名，学号，班级，分数");
    scanf("%9s", stu1.name);
    scanf(" %19s", stu1.id);
    scanf(" %19s", stu1.class);
    scanf(" %d", &stu1.score);
    printf("姓名%s,学号%s,班级%s,分数%d",stu1.name,stu1.id,stu1.class,stu1.score);

    return 0;
}
