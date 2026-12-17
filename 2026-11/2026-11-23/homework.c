// 功能：向数组的第几个位置插数据
//     函数：void insetIntoA(int *p,int n, int post, int data);
//     参数：
//     int *p: 保存数组首地址
//     int n: 有效数据元素的个数
//     int post: 插入元素下标
//     int data: 数据

// 功能：遍历数组中的有效元素
//     函数：void showA(int *p,int n);
//     参数：
//     int *p:保存数组首地址
//     int n:有效数据元素的个数

// 功能：删除数组中指定元素 
//     函数：void deleteIntoA(int *p,int n, int post);
//     参数：
//     int *p: 保存数组首地址
//     int n: 有效数据元素的个数
//     int post: 删除元素下标

#include <stdio.h>
#define M 100
#define N 3
void insetIntoA(int *p,int n, int post, int data){
    for(int i = n; i > post; i--) {
        p[i] =  p[i - 1];
    }
    p[post] = data;
}
void showA(int *p,int n){
    for(int i = 0; i < n; i++) {
        printf("%d ", p[i]);
    }
}
void deleteIntoA(int *p,int n, int post){
    for(int i = post; i < n - 1; i++) {
        p[i] = p[i + 1];
    }
}


int main(void){
    int a[M] = {0};
    for(int i = 0; i < N; i++)
        scanf("%d", &a[i]);

    int post, data;
    printf("输入的数据和下标(用空格分开):\n");
    scanf("%d %d", &data, &post);
    insetIntoA(a, N, post, data);
    for(int i = 0; i < N + 1; i++) {
        printf("%d ", a[i]);
    }
    
    printf("\nshowA函数\n");
    showA(a, N + 1);
    printf("\n");

    printf("输入要删除的下标:");
    scanf("%d", &post);
    deleteIntoA(a, N + 1, post);
    for(int i = 0; i < N; i++) {
        printf("%d ", a[i]);
    }

    // 填充满
    //int num = sizeof(a)/sizeof(int);
    // 未填充满
    //int n = 0;
    // for(int m = 0; a[m]; m++,n++);
    // n--;
    return 0;
}
