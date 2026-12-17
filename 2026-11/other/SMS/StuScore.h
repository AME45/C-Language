#ifndef STUSCORE_H
#define STUSCORE_H

#define MAX 100

typedef struct {
    int id;
    float chinese;
    float math;
    float english;
    float average;
} StuScore;

void Type(StuScore *p, int n);
void List(StuScore *p, int n);
void Average(StuScore *p, int n);
void Sort(StuScore *p, int n);
void Search(StuScore *p, int n, int id);
void Help(void);

#endif



