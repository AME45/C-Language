#include "StuScore.h"

void Sort(StuScore *p, int n){
    for(int i = 0; i < n - 1; i++)
        for(int j = 0; j < n - 1 - i; j++){
            if(p[j].average < p[j + 1].average){
                StuScore temp = p[j];
                p[j] = p[j + 1];
                p[j + 1] = temp;
            }
        }
}
