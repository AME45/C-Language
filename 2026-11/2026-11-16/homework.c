// 2.创建一个结构体数组,数组名为student,成员包含学号,姓名,成绩(数据类型自己设定)
// 从终端输入学生信息，封装函数实现按成绩从低到高打印学生信息。
#include <stdio.h>
#define M 5

typedef struct{
    char id[20];
    char name[20];
    float score;
}Stu;

void selectionSort(Stu *p){
    int min = 0;
    for(int i = 0; i < M - 1; i++){
        min = i;
        for(int j = i + 1; j < M; j++){
            if((p + j)->score < (p + min)->score)
                min = j;
        }
        if(min != i){
            Stu temp = *(p + i);
            *(p + i) = *(p + min);
            *(p + min) = temp;
        }
    }
}

void printAllScore(Stu *p){
    selectionSort(p);
    for(int i = 0; i < M; i++)
        printf("%s\t%s\t%.1f\n", (p+i)->id, (p+i)->name, (p+i)->score);
}

int main(void){
    Stu student[M];
    printf("输入%d个学生的学号，姓名，成绩:\n", M);
    for(int i = 0; i < M; i++)
        scanf("%19s %19s %f", student[i].id, student[i].name, &student[i].score);
    printAllScore(student);
    return 0;
}
