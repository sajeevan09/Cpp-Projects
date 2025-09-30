#include <stdio.h>
#include <string.h>

int isLeap(int);
int countDays(int, int, int);

int main(){ 

   int dates;
   int day, year, month;

   printf("Enter date ('YYYY MM DD'): " );
   scanf("%d %d %d", &year, &month, &day);

   while (year > 0)   {

     int isL=isLeap(year);
     dates = countDays( month, day, isL);

     printf("%d days of year %d have elapsed", dates,year);
     if (isL)
        printf(" [leap year]\n\n");
     else  printf("\n\n");
     
     //read again
     printf("Enter date ('YYYY MM DD'): " );
     scanf("%d %d %d", &year, &month, &day);

  }
  return 0;
}


int countDays(int m, int d, int isL){
  int i;
  int resu = 0; 

  /* count days until end of last month */
  for(i=1; i<m; i++){
    if (i==2){
        if (isL)
        { resu += 29;} // one more
        else resu +=28;
    }
    else if( i==4 || i==6 || i==9 || i==11)
	   resu +=30;
    else resu +=31;  // 1 3 5 7 8 10 12
  }
  resu += d; // add days in current month 
 
  return resu;

}

// another popular solution
int countDays2(int month, int day, int isL){
     int i;
     int total = 0;	
     int daysinmonth[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
     if(isL == 1){
 	   daysinmonth[1] = 29;
     }
     for (i = 0; i < month-1; i ++){
	total += daysinmonth[i];
     }

     total += day; // finally add days in current month

     return total; 

}


int isLeap(int year){
   if ( ( (year % 4 == 0) && (year % 100!= 0)) || (year%400 == 0) )
      return 1;
   else return 0;

}
