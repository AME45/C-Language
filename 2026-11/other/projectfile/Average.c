#include "StuScore.h"

void Average(StuScore *p, int n){
    for(int i = 0; i < n; i++)
        p[i].average = (p[i].chinese + p[i].math + p[i].english) / 3;
}
