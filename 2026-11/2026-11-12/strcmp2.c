#include<stdio.h>
#include<string.h>

//实现
int strncmp2(const char *s1, const char *s2, int n){
    char *p1 = s1, *p2 = s2;
    int count = 0;
    while( count++ < n && *p1 != '\0' && *p2 !='\0'){
        //if(*p1 != *p2)
            //return *p1 - *p2;
        if(*p1 > *p2)
            return 1;
        else if(*p1 < *p2)
                return -1;
        p1++, p2++;
    }
    return 0;
}


int main(int argc, char *argv[]){
    char s1[10],s2[10];
    scanf("%9s", s1);
    scanf(" %9s", s2);
    //int res1 = strncmp(s1, s2, 4);
    //printf("%d", res1);

    printf("\n%d", strncmp2(s1, s2, 4));

    return 0;
}


//0 2 4 6 8
//1 3 5 7 9
//4 6 8 