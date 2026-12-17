#include <stdio.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <unistd.h>
#include <sys/socket.h>
#include "serverHeadFile.h"

int receiveChoice(int acceptfd) {
    char choice;
    recv(acceptfd, &choice, sizeof(choice), 0);
    return choice;
}