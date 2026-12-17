#include <stdio.h>

typedef struct student
{
    char name[30];
    char id[30];
    int score;
}stu;


int main(int argc, char const *argv[])
{
    stu stu1[3] = {0};
    printf("输入3个学生的姓名，学号，分数\n");
    for(int i = 0; i < 3; i++)
        scanf("%s %s %d", stu1[i].name, stu1[i].id, &stu1[i].score);
    printf("姓名\t学号\t成绩\n");
    for(int i = 0; i < 3; i++)
        printf("%s\t%s\t%d\n", stu1[i].name, stu1[i].id, stu1[i].score);
    return 0;
}
