// 从终端输入字符串写进buf，然后读buf写进文件里，然后再把文件内容写进buf，然后终端输出
// 当然并不是照搬，如果文件原内容比新内容要长，只会覆盖原内容的新内容长度
#include <stdio.h>

int main(void) {
    FILE *fp;
    fp = fopen("test.txt", "r+");
    if (NULL == fp) {
        perror("fopen err");
        return -1;
    }

    char buf[32] = "";
    fgets(buf, sizeof(buf), stdin);
    fputs(buf, fp);
    fgets(buf, sizeof(buf), fp);
    fputs(buf, stdout);
    // fputs(buf, fp);
    fclose(fp);
    return 0;
}