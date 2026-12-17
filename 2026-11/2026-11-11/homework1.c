// 使用函数实现strcpy
#include<stdio.h>
#include<string.h>

char *mystrcpy(char *p1, char *p2){
    char *p3 = p1;
    while(*p2 != '\0'){
        *p1++ = *p2++;
    }
    *p1 = '\0';
    return p3;
} 
 
int main(int argc, char *argv[]){
    char a[30],b[30];
    scanf("%s", a);
    scanf(" %s", b);

    //printf("strcpy:%s\n", strcpy(a, b));
    printf("mystrcpy:%s\n", mystrcpy(a, b));

    return 0;
}