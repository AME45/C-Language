// fwrite和fread的使用
#include <stdio.h>

int main(int argc, char const *argv[]) {
    /* code */
    float arr[3] = {1.1, 2.2, 3.3};

    FILE *fp = fopen(argv[1], "r+");

    if (fp == NULL) {
        return -1;
    }
    fwrite(arr, 4, 3, fp);

    rewind(fp);

    float data[3] = {};
    fread(data, 4, 3, fp);
    printf("%f %f %f\n", data[0], data[1], data[2]);

    fclose(fp);

    return 0;
}
