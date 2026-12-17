#include <stdio.h>
#include <stdlib.h>

int main(int argc, char const *argv[]) {
    FILE *fp = fopen(argv[2], "r");
    if (fp == NULL) {
        return -1;
    }

    char buf[32] = "";
    int n = atoi(argv[1] + 1);
    int count = 1;
    while (fgets(buf, sizeof(32), fp) != NULL && count++ <= 5) {
        fputs(buf, stdout);
    }

    return 0;
}
