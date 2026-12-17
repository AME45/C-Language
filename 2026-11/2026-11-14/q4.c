// 题目：输入某年某月某日，判断这一天是这一年的第几天？
// 1.程序分析：以3月5日为例，应该先把前两个月的加起来，然后再加上5天即本年的第几天，特殊
// 　　　　　　情况，闰年且输入月份大于3时需考虑多加一天。
#include <stdio.h>

int isLeapYear(int year){
    if(year % 4 == 0 && year % 100 != 0 || year % 400 == 0)
        return 1;
    else 
        return 0;
}


int main(void){
    int year, month, day;
    int monthDay[] = {0,31,28,31,30,31,30,31,31,30,31,30,31};
    int sum = 0;
    printf("输入年月日(格式:****年*月*日)：");
    scanf("%d年%d月%d日",&year, &month, &day);
    for(int i = 1; i < month; i++)
        sum += monthDay[i];
    sum += day;
    if(isLeapYear(year) && month > 2){
        sum ++;
    }
    printf("%d年%d月%d日是%d年的第%d天",year, month, day, year, sum);

    return 0;
}
