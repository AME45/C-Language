#include<stdio.h>
#define M 5

void bubbleSort(int a[], int n){
    int temp;
    for(int i = 0; i < n - 1; i++)
        for(int j = 0; j < n - i -1; j++){
            if(a[j] > a[j + 1]){
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }

}

int main(void){
    int a[M];
    for(int i = 0; i < M; i++)
        scanf("%d", &a[i]);
    
    bubbleSort(a, M);

    for(int i = 0; i < M; i++)
        printf("%d ", a[i]);
    return 0;
}