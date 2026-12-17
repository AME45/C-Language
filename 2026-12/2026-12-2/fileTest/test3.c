// 实现wc-l的功能
#include <stdio.h>
#include <string.h>

int main(int argc, char *argv[]) {

    if (argc != 2) {
        perror("参数错误");
        return -1;
    }
    FILE *fp = fopen(argv[1], "r+");

    if (fp == NULL) {
        return -1;
    }
    char buf[32] = "";
    int count = 0;
    while (fgets(buf, sizeof(buf), fp)) {
        if (buf[strlen(buf) - 1] == '\n')
            count++;
    }
    printf("%d\n", count);
    fclose(fp);
    return 0;
}