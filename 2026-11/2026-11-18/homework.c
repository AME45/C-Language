// 给定N个职员的信息，包括姓名、基本工资、浮动工资和支出，
// 要求编写程序顺序从大到小输出每位职员的姓名和实发工资
// （实发工资=基本工资+浮动工资-支出）

#include <stdio.h>
#define MAX 100

typedef struct {
    char name[20];
    float bSalary;
    float fSalary;
    float expenditure;
    float salary;
}employee;

void type(employee *p, int n){
    printf("姓名\t基本工资\t浮动工资\t支出\n");
    for(int i = 0; i < n; i++){
        scanf("%s %f %f %f", p[i].name,
             &p[i].bSalary, &p[i].fSalary, &p[i].expenditure);
        p[i].salary = p[i].bSalary + p[i].fSalary - p[i].expenditure;
    }
}

void sort(employee *p, int n){
    for(int i = 0; i < n - 1; i++)
        for(int j = 0; j < n - 1 - i; j++)
            if(p[j].salary < p[j + 1].salary){
                employee temp = p[j];
                p[j] = p[j + 1];
                p[j + 1] = temp;
            }
}

int main(void){
    employee e1[MAX];
    int n;
    printf("输入n个职员的信息：");
    scanf("%d", &n);
    type(e1, n);
    sort(e1, n);
    printf("姓名\t基本工资\t浮动工资\t支出\t\t实发工资\n");
    for(int i = 0; i < n; i++)
        printf("%s\t%.1f\t\t%.1f\t\t%.1f\t\t%.1f\n", e1[i].name, e1[i].bSalary,
             e1[i].fSalary, e1[i].expenditure, e1[i].salary);
    return 0;
}
