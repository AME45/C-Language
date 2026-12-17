/*1.  封装一个函数：向数组的指定位置插入一个元素
int InsertIntoA(int* p,int n,int post,int data);*/

#include<stdio.h>
#define M 5
int InsertIntoA(int* p,int n,int post,int data){
    if(post < 0 || post > n){
        printf("post不符合要求\n");
        return 0;
    }
    for(int i = n - 1; i > post; i--){
        p[i + 1] = p[i]; 
    }
    p[post] = data;
    return 1;
}


int main(void){
    int a[M+1] = {0}, post, data;
    for(int i = 0; i < M; i++)
        scanf(" %d", &a[i]);
    printf("�������λ�ú�Ԫ�أ�\n");
    scanf(" %d", &post);
    scanf(" %d", &data);
    InsertIntoA(a, M, post, data);

    for(int i = 0; i < M + 1; i++)
        printf(" %d", a[i]);
    return 0;
}
 

