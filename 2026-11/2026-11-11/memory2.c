#include<stdio.h>
#include<string.h>
#include<stdlib.h>

char *fun(){
    char *p = (char *)malloc(sizeof(char)*6);
    strcpy(p, "hello");
    return p;
}

int main(int argc, char *argv[]){
    char *m = NULL;
    m = fun();

    printf("%s", m);

    free(m);
    m = NULL;

    return 0;
}