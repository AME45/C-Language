#include <stdio.h>

FILE *fp;
int main(void) {
    // printf("hello");
    // fflush(NULL);
    // for (int i = 1; i < 300; i++)
    //     printf("%4d", i);

    printf(":");
    printf("%ld", stdout->_IO_buf_end - stdout->_IO_buf_base);

    return 0; // 程序正常结束可以刷新缓存
}