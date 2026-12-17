// 定位操作
#include <stdio.h>

int main(int argc, char const *argv[]) {
    FILE *fp = fopen(argv[1], "r+");
    if (NULL == fp) {
        perror("fopen err");
        return -1;
    }

    fseek(fp, 10, SEEK_SET);
    fputs("a", fp);

    fseek(fp, 5, SEEK_CUR);
    fputs("hello", fp);

    fseek(fp, -1, SEEK_END);
    fputs("y", fp);

    long l = ftell(fp);
    printf("%ld\n", l);
    /* code */
    return 0;
}
