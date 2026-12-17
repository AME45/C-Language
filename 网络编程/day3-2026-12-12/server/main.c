#include <stdio.h>
#include "serverHeadFile.h"

int main(int argc, char const *argv[]) {

    if (argc != 2) {
        printf("参数错误\n");
        return -1;
    }
    // TCP连接
    int acceptfd = TCPconnect(argv[1]);
    if (acceptfd < 0) {
        printf("连接失败\n");
        return -1;
    }

    while (1) {
        char choice = receiveChoice(acceptfd);
        switch (choice) {
        case 'u':
            uploadFile(acceptfd);
            break;
        case 'd':
            downloadFile(acceptfd);
            break;
        case 'q':
            printf("系统退出\n");
            return 0;
        }
    }
}
