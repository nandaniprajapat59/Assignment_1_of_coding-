#include<stdio.h>
//program to convert time from seconds to minutes,hours & days 
int main (){
float seconds,days,hours,minutes;

printf("enter time in seconds:");
scanf("%f",&seconds);

days=seconds/(60*60*24);
printf("days=%2f\n",days);

hours=seconds/(60*60);
printf("hours=%2f\n",hours); 
 
minutes=seconds/60;
printf("minutes=%2f\n",minutes);
  
return 0;
}
