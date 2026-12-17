#include <stdio.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <unistd.h>
#include <sys/socket.h>
#include "clientHeadFile.h"

int sendChoice(char choice, int sockfd) {
    send(sockfd, &choice, sizeof(choice), 0);
    return 0;
}