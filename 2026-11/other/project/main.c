#include <stdio.h>
#include<stdlib.h>

#define MAX 100

typedef struct {
    int id;
    float chinese;
    float math;
    float english;
    float average;
}StuScore;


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

void List(StuScore *p, int n){
    printf("学生成绩如下:\n");
    printf("学号\t语文\t数学\t英语\t平均分\n");
    for(int i = 0; i < n; i++)
        printf("%d\t%.1f\t%.1f\t%.1f\t%.1f\n", p[i].id, p[i].chinese, p[i].math, p[i].english,p[i].average);
}

void Average(StuScore *p, int n){
    for(int i = 0; i < n; i++)
        p[i].average = (p[i].chinese + p[i].math + p[i].english)/3;
}

void Sort(StuScore *p, int n){
    for(int i = 0; i < n - 1; i++)
        for(int j = 0; j < n - 1 - i; j++){
            if(p[j].average < p[j + 1].average){
                StuScore temp = p[j];
                p[j] = p[j + 1];
                p[j + 1] = temp;
            }
        }
}

void Search(StuScore *p, int n, int id){
    for(int i = 0; i < n; i++)
        if(p[i].id == id){
            printf("学号\t语文\t数学\t英语\t平均分\n");
            printf("%d\t%.1f\t%.1f\t%.1f\t%.1f\n", p[i].id, p[i].chinese, p[i].math, p[i].english,p[i].average);
            return; 
        }
    printf("未查询到学生信息");
}

void Help(void){
    printf("************************************************************\n");
    printf("*                学生成绩管理系统--帮助菜单                *\n");
    printf("************************************************************\n");
    printf("*        H = 显示帮助菜单                                  *\n");
    printf("*        T = 成绩录入                                      *\n");
    printf("*        A = 计算学生平均分                                *\n");
    printf("*        L = 列出成绩表                                    *\n");
    printf("*        P = 按平均成绩由高到低排序                        *\n");
    printf("*        S = 按学号查询学生成绩                            *\n");
    printf("*        C = 清屏                                          *\n");
    printf("*        Q = 退出系统                                      *\n");
    printf("************************************************************\n");    
    printf("*             Copyright (C) 2011.06.12 By yhc              *\n");    
    printf("************************************************************\n\n");
}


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
            case 'C': system("cls"); break;
            case 'Q': return 0;
            default: printf("输入错误，请重新输入:\n");
        }
    }
}
