// 使用函数实现strlen
#include<stdio.h>
#include<string.h>

int mystrlen(char *p){
    int num = 0;
    while(*p++ != '\0')
        num++;
    return num;
} 


int main(int argc, char *argv[]){
    char ch[30];
    scanf("%s", ch);

    printf("strlen:%ld\n", strlen(ch));
    printf("mystrlen:%d\n", mystrlen(ch));

    return 0;
}