#include <stdio.h>
#include <stdlib.h>
#include "StuScore.h"

int main(void){
    int n = 0;
    int exist = 0;
    StuScore stu[MAX];
    Help();
    while (1){
        char option;
        printf("请输入命令=");
        scanf(" %c", &option);
        switch(option){
            case 'H': Help(); break;
            case 'T':
                if(exist == 1){
                    printf("已有成绩。\n");
                    continue;
                }
                printf("请输入学生人数：");
                scanf("%d", &n);
                Type(stu, n);
                exist = 1;
                break;
            case 'A':
                if(exist == 0){
                    printf("成绩表为空！请先使用命令 T 录入学生成绩。\n");
                    continue;
                }
                Average(stu, n);
                printf("平均分已计算。请使用命令L查看。\n");
                break;
            case 'L':
                if(exist == 0){
                    printf("成绩表为空！请先使用命令 T 录入学生成绩。\n");
                    continue;
                }
                List(stu, n);
                break;
            case 'P':
                if(exist == 0){
                    printf("成绩表为空！请先使用命令 T 录入学生成绩。\n");
                    continue;
                }
                Sort(stu, n);
                printf("完成排序。请使用命令L查看。\n");
                break;
            case 'S':
                if(exist == 0){
                    printf("成绩表为空！请先使用命令 T 录入学生成绩。\n");
                    continue;
                }
                printf("请输入要查询的学生的学号:");
                int id;
                scanf("%d", &id);
                Search(stu, n, id);
                break;
            case 'C': system("clear"); break;
            case 'Q': return 0;
            default: printf("输入错误，请重新输入:\n");
        }
    }
}
