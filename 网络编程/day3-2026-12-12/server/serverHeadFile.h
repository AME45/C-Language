#ifndef SERVERHEADFILE_H
#define SERVERHEADFILE_H

int TCPconnect(const char *port);
int uploadFile(int acceptfd);
int downloadFile(int acceptfd);
int receiveChoice(int acceptfd);

#endif