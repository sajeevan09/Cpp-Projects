#include <stdio.h>

// define 3 global variables and a function
int count; 
int sum;
double resu;

void r_avg(void)
{
    resu = sum *1.0/ count;
    printf("running average is %d / %d = %.3f\n", sum, count, resu);
}

