#include<stdio.h>
#include<string.h>
#include<stdlib.h>

void fun(char **p){
    *p = (char *)malloc(sizeof(char)*6);
    strcpy(*p, "hello");
}


int main(int argc, char *argv[]){
    char *m = NULL;
    fun(&m);

    printf("%s", m);
    free(m);
    m = NULL;

    return 0;
}