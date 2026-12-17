// 题目：一个整数，它加上100后是一个完全平方数，再加上168又是一个完全平方数，请问该数是多少？
// 1.程序分析：在10万以内判断，先将该数加上100后再开方，再将该数加上268后再开方，如果开方后
// 　　　　　　的结果满足如下条件，即是结果。


#include <stdio.h>
#include<math.h>

int main(void){
    int m, n;
    for( int i = 1; i <= 1000000; i++){
        m = sqrt(i + 100);
        n = sqrt(i + 168);
        if(m * m == i + 100 && n * n == i + 168){
            printf("%d", i);
            break;
        }
    }
    
    return 0;
}
