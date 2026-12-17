#include <stdio.h>
#include "clientHeadFile.h"

void menu(void) {
    printf("=========================================\n");
    printf("***********put filename**********\n"); // 上传一个文件
    printf("***********get filename**********\n"); // 从服务器所在路径下载文件
    printf("**************quit***************\n"); // 退出(可只退出客户端，服务器等待下一个客户端链接)
    printf("=========================================\n");
    printf("输入u上传文件，输入d下载文件，输入q退出客户端\n");
}