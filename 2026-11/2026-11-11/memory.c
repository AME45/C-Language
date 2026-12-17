#include<stdio.h>
#include<stdlib.h>

int main(int argc, char *argv[]){
    char *p = (char *) malloc(sizeof(char)*10);
    p = "adada";
    free(p);
    p = NULL;
    return 0;
}
