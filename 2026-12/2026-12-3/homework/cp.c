// 使用标准IO实现cp功能
#include <stdio.h>
#include <string.h>

int main(int argc, char const *argv[]) {
    if (argc != 3) {
        printf("参数错误\n");
        return -1;
    }

    FILE *fp1 = fopen(argv[1], "r");
    if (fp1 == NULL) {
        perror("fr err");
        return -1;
    }
    FILE *fp2 = fopen(argv[2], "w");
    if (fp2 == NULL) {
        perror("fr err");
        return -1;
    }

    char buf[32] = "";
    while (fgets(buf, sizeof(buf), fp1)) {
        fputs(buf, fp2);
    }

    fclose(fp1);
    fclose(fp2);
    return 0;
}
