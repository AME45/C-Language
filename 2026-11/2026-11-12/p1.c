//用递归求字符串长度

#include<stdio.h>

int count(char *p){
    if(*p == '\0')
        return 0;              
    return 1 + count(p + 1);   // 当前字符 + 剩下部分的长度 
}

int main(int argc, char *argv[]){
    char s[50] = {0};
    int b;
    printf("%d",a);
    scanf("%49s", s);          
    printf("%d\n", count(s));
    return 0;
}