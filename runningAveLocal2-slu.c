#include <stdio.h>

void r_avg(int);

int main(int argc, char *argv[])
{
	
   int input;  
   printf("Enter number (-1 to quit): ");
   scanf("%d", &input);

   while (input != -1){
        r_avg(input);

        printf("\nEnter number (-1 to quit): ");
        scanf("%d", &input);
    }
	
    return 0;
}

void r_avg(int currentInput)
{
    static int localSum;   // =0  can be omitted
    static int localCount;
    
    localSum += currentInput;
    localCount ++;
    double resu = (double)localSum/localCount;
    printf("running average is %d / %d = %.3f\n", localSum, localCount,resu);
     
}
