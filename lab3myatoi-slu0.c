#include <stdio.h>
#include <stdlib.h>   // for atoi()
#include <string.h>  // for strlen()
#include <math.h>   // for pow().      Need to compile using gcc -lm 

#define SIZE 10
 
int my_atoi (char c[]);  /* function declaration */
int my_atoi2 (char c[]);  /* function declaration */
int my_atoi3 (char c[]);  /* function declaration */

double my_pow (int base, int power);
int length(char c[]);

int main(){
 int a,b,c,d;
 char arr [SIZE];

 printf("Enter a word of postive number or 'quit': " );
 scanf("%s", arr);
 while(strcmp(arr,"quit"))  // strcmp != 0
 {
   printf("%s\n", arr);
   int i;

   a = atoi(arr);
   printf("atoi:     %d (%#o, %#X)\t%d\t%d\n", a,a,a, a*2, a*a);
  
   b= my_atoi(arr);
   printf("my_atoi:  %d (%#o, %#X)\t%d\t%d\n", b,b,b, b*2, b*b);

   c= my_atoi2(arr);
   printf("my_atoi2: %d (%#o, %#X)\t%d\t%.0f\n", c,c,c, c*2, my_pow(c,2));

   d= my_atoi3(arr);
   printf("my_atoi3: %d (%#o, %#X)\t%d\t%.0f\n", d,d,d, d*2, pow(d,2)); 

   /* read again */
   printf("\nEnter a word of postive number or 'quit': " );
   scanf("%s", arr);
 }

 return 0;

}

/* convert an array of digit characters into a decimal int */

/* the textbook did scan from left to right.
 Here I scan from right to left. This is a little harder but the logic 
is more straightforward */

// use two variables, pos, and pow
int my_atoi (char c[]){

  int current_value=0;
  int len = length(c);  
   
  int pos = len-1;   /* scan from right to left */
  int pw = 0;  // power of 10
  while (pos >=0)
  {
     int v = c[pos] -'0';

     current_value += v * my_pow(10, pw);
     
     pos --;   /* go left further */
     pw++; /* power will increase */
  }
  return current_value;

}


//another way writting loop, exact same logic
// use one variable, pow is calculated based on pos
int my_atoi2 (char c[]){
   
  int i=0;  
  int current_value=0;
  while (c[i] != '\0')   /* or use strlen()  */
    i++;
  
  i--;
  int curr = i;   /* scan from right to left */
  while (curr >=0)
  {
     int v = c[curr] -'0';
     
     int pw = i - curr;
     
     current_value += v* my_pow(10, pw);
     curr --;   /* go left further */
  }
  return current_value;

}

// instead of power, do use a variable p, which is 1 10 100 ....
int my_atoi3 (char c[]){

  int i=0;
  int current_value=0;
  while (c[i] != '\0')   /* or use strlen()  */
    i++;

  i--;
  int p =1;
  int curr = i;   /* scan from right to left */
  while (curr >=0)
  {
     int v = c[curr] -'0';

     current_value += v * p;
     curr --;   /* go left further */
     p = p *10;
  }
  return current_value;

}



// an iterative solution. Assume p is >= 0
double my_pow(int base, int p){

  if (p ==0)
    return 1;
  int i;
  double res = base;
  for(i = 1; i< p; i++){
    res *= base;
  }
  return res;
}

int length(char arr[]){
  int i=0;
  while (arr[i]!= '\0')
    i++;
  return i;
}
