#include <stdio.h>

typedef struct book
{
    char bookId[30];
    char name[30];
    float price;
}book;

void comparePrice(book *p, float sPrice){
    printf("书号\t书名\t价格\n");
    for(int i = 0; i < 3; i++)
        if((p+i)->price > sPrice)
            printf("%s\t%s\t%.1f\n", (p+i)->bookId, (p+i)->name, (p+i)->price);
}

int main(void)
{
    book b1[3] = {0};
    book *p = b1;
    float sPrice;

    printf("输入一个售价,输出大于改售价的书的信息\n");
    scanf("%f", &sPrice);

    printf("输入3本书的书号，书名，价格\n");
    for(int i = 0; i < 3; i++)
        scanf("%29s %29s %f", (p+i)->bookId, (p+i)->name, &(p+i)->price);

    comparePrice(p, sPrice);
    return 0;
}

