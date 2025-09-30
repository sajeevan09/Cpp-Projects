/* this version does not do any update on count and sum in main,
all is done in r_avg2, which is defined in function2.c  
So define input as a global variable too */ 

#include <stdio.h>

// #define MY_PRINT(x,y,z)  printf("running average is %d / %d = %.3f\n", x,y,z)

/* these are defined in function2.c */
void r_avg2(void);

extern input; // only this is enough in main

int main(int argc, char *argv[])
{


    printf("enter number (-1 to quit): ");
    scanf("%d", &input);
	
    while(input != -1){	

      r_avg2();


      // read again
      printf("enter number (-1 to quit): ");
      scanf("%d", &input);
	
     }
	 
     return 0;
}

