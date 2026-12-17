#include <stdio.h>
#include <sys/socket.h>
#include <arpa/inet.h>
#include "clientHeadFile.h"

int main(int argc, char const *argv[]) {

    if (argc != 3) {
        printf("参数错误\n");
        return -1;
    }

    int sockfd = TCPconnect(argv[1], argv[2]);
    if (sockfd < 0) {
        printf("连接失败\n");
        return -1;
    }

    menu();

    char filename[100];
    while (1) {
        char choice;
        printf("输入选项:");
        scanf(" %c", &choice);
        while (getchar() != '\n')
            ;
        sendChoice(choice, sockfd);
        switch (choice) {
        case 'u':
            printf("输入要上传的文件名:");
            scanf("%s", filename);
            if (uploadFile(filename, sockfd) == 0)
                printf("上传成功\n");
            else
                printf("上传失败\n");
            break;
        case 'd':
            printf("输入要下载的文件名:");
            scanf("%s", filename);
            if (downloadFile(filename, sockfd) == 0)
                printf("下载成功\n");
            else
                printf("下载失败\n");
            break;
        case 'q':
            printf("系统退出\n");
            return 0;
        default:
            break;
        }
    }
    return 0;
}
