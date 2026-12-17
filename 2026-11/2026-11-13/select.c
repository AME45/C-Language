#include<stdio.h>
#define M 5

void selectionSort(int a[], int n){
    int temp, min;
    for(int i = 0; i < n - 1; i++){
        min = i;
        for(int j = i + 1; j < n; j++){
            if(a[j] < a[min])
                min = j;       
        }
        if(min != i){
            temp = a[i];
            a[i] = a[min];
            a[min] = temp;
        }
    }
}

int main(void){
    int a[M];
    for(int i = 0; i < M; i++)
        scanf("%d", &a[i]);
    
    selectionSort(a, M);

    for(int i = 0; i < M; i++)
        printf("%d ", a[i]);
    return 0;
}