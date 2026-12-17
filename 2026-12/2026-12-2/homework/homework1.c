// 实现“head -n 文件名”命令的功能

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {

    if (argc != 3) {
        printf("参数错误\n");
        return -1;
    }

    FILE *fp = fopen(argv[2], "r+");
    if (NULL == fp) {
        perror("fp err");
        return -1;
    }

    char buf[1000] = "";
    int n = atoi(argv[1] + 1);
    int i = 0;

    while (fgets(buf, sizeof(buf), fp) && i < n) {
        if (buf[strlen(buf) - 1] == '\n') {
            fputs(buf, stdout);
            i++;
        }
    }
    return 0;
}