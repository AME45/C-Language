#include <stdio.h>
#include "StuScore.h"

void Type(StuScore *p, int n){
    printf("请输入%d名学生的三门课成绩\n", n);
    printf("学号\t语文\t数学\t英语\n");
    for(int i = 0; i < n; i++){
        p[i].id = i + 1;
        printf("%d\t", p[i].id);
        scanf("%f %f %f", &p[i].chinese, &p[i].math, &p[i].english);
        p[i].average = 0;
    }
}
