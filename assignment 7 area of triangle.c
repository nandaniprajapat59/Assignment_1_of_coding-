#include<stdio.h>
//program to convert time from seconds to minutes,hours & days 
int main (){
int seconds,days,hours,minutes;

printf("enter time in seconds:");
scanf("%d",&seconds);

days=seconds/(60*60*24);
printf("days=%2d\n",days);

hours=seconds/(60*60);
printf("hours=%2d\n",hours); 
 
minutes=seconds/60;
printf("minutes=%2d\n",minutes);
  
return 0;
}
