#include <stdio.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <unistd.h>
#include <sys/socket.h>
#include <string.h>
#include "serverHeadFile.h"

int downloadFile(int acceptfd) {

    char filename[100] = {0};
    if (recv(acceptfd, filename, sizeof(filename), 0) < 0) {
        perror("recv err");
        return -1;
    }

    char path[128] = "file/";
    strcat(path, filename);
    int filefd = open(path, O_RDONLY);
    if (filefd < 0) {
        perror("open err");
        return -1;
    }

    int n;
    char filebuf[1024];
    while ((n = read(filefd, filebuf, 1024)) > 0) {
        send(acceptfd, filebuf, n, 0);
    }
    printf("发送了文件%s\n", filename);
    return 0;
}