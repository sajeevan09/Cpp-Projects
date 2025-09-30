#include<stdio.h>

// define 4 global variables and a function
int count; 
int sum;
double resu;
int input;

void r_avg2(void)
{
   sum += input; 
   count++;
   resu = sum *1.0/ count;
   printf("running average is %d / %d = %.3f\n", sum, count, resu);
   
}

