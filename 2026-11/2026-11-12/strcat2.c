#include<stdio.h>
#include<string.h>

//实现
char *strncat2(char *s1, const char *s2, int n){
    char *p1 = s1, *p2 = s2;
    int count = 0;
    while(*p1++ != '\0');
    while(count++ < n && *p2 !='\0'){
        *p1++ = *p2++;
    }
    *p1 = '\0';
    return s1;
}


int main(int argc, char *argv[]){
    char s1[20],s2[10];
    scanf("%s", s1);
    scanf(" %s", &s2);
    char *p = strncat(s1, s2, 2);
    printf("%s", p);

    printf("\n%s", strncat2(s1, s2, 2));

    return 0;
}
