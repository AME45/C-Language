#include <stdio.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <unistd.h>
#include <sys/socket.h>
#include <string.h>

#include "clientHeadFile.h"

int uploadFile(char filename[], int sockfd) {

    char path[128] = "file/";
    strcat(path, filename);
    int filefd = open(path, O_RDONLY);
    if (filefd < 0) {
        perror("open err");
        return -1;
    }

    char namebuf[100] = {0};
    strncpy(namebuf, filename, sizeof(namebuf) - 1);
    send(sockfd, namebuf, sizeof(namebuf), 0);

    int n;
    char filebuf[1024];

    while ((n = read(filefd, filebuf, sizeof(filebuf))) > 0) {
        send(sockfd, filebuf, n, 0);
    }
    return 0;
}