#include <stdio.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <unistd.h>
#include <sys/socket.h>
#include <string.h>

int uploadFile(int acceptfd) {
    // 文件IO
    char filename[100] = {0};
    // 接收文件名
    int res = recv(acceptfd, filename, sizeof(filename), 0);
    if (res == 0) {
        printf("客户端退出\n");
        return -1;
    } else if (res < 0) {
        printf("接收失败\n");
    }
    // 根据传来的文件名创建文件
    char path[128] = "file/";
    strcat(path, filename);
    int filefd = open(path, O_WRONLY | O_CREAT | O_TRUNC, 0666); // w
    if (filefd < 0) {
        perror("open err");
        return -1;
    }
    // 接收文件内容
    char filecontent[1024];
    int n;
    while ((n = recv(acceptfd, filecontent, sizeof(filecontent), 0)) > 0) {
        write(filefd, filecontent, n);
        if (n < sizeof(filecontent))
            break;
    }
    printf("接收到文件：%s\n", filename);
    return 0;
}