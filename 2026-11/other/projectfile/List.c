#include <stdio.h>
#include "StuScore.h"

void List(StuScore *p, int n){
    printf("学生成绩如下:\n");
    printf("学号\t语文\t数学\t英语\t平均分\n");
    for(int i = 0; i < n; i++)
        printf("%d\t%.1f\t%.1f\t%.1f\t%.1f\n", p[i].id, p[i].chinese, p[i].math, p[i].english, p[i].average);
}
