#include <stdio.h>
#include <string.h>
#include <time.h>
#include <unistd.h>

int main(void) {
    FILE *fp = fopen("printTime.txt", "a+");
    if (fp == NULL) {
        perror("fp err");
        return -1;
    }

    while (1) {
        time_t curTime = time(NULL);
        struct tm *tm = localtime(&curTime);
        fprintf(fp, "%d-%d-%d %d:%d:%d\n", tm->tm_year + 1900, tm->tm_mon + 1, tm->tm_mday, tm->tm_hour, tm->tm_min,
                tm->tm_sec);
        fflush(NULL);
        sleep(1);
    }
    return 0;
}
