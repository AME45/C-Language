#include <stdio.h>
#include <sys/socket.h>
#include <arpa/inet.h>
#include <netinet/in.h>

int main(int argc, char const *argv[]) {
    // ip地址转换为32无符号整数
    in_addr_t ip = inet_addr("192.168.1.1");
    printf("%d\n", ip);
    // 32无符号整数转换为ip地址
    struct in_addr inaddr;
    inaddr.s_addr = ip;
    char *ch = inet_ntoa(inaddr);
    puts(ch);

    return 0;
}
