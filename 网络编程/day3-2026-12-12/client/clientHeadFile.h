#ifndef CLIENTHEADFILE_H
#define CLIENTHEADFILE_H

void menu(void);
int TCPconnect(const char *addr, const char *port);
int uploadFile(char *filename, int sockfd);
int downloadFile(char *filename, int sockfd);
int sendChoice(char choice, int sockfd);

#endif