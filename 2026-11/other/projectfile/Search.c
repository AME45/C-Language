#include <stdio.h>
#include "StuScore.h"

void Search(StuScore *p, int n, int id){
    for(int i = 0; i < n; i++)
        if(p[i].id == id){
            printf("学号\t语文\t数学\t英语\t平均分\n");
            printf("%d\t%.1f\t%.1f\t%.1f\t%.1f\n", p[i].id, p[i].chinese, p[i].math, p[i].english, p[i].average);
            return;
        }
    printf("未查询到学生信息");
}
