#include<stdio.h>
#include<string.h>

int main(int argc, char *argv[]){
    char s1[20] = "abcdefg";

    strncpy(s1, "hello", 4);

    printf("%s", s1);

    return 0;
}