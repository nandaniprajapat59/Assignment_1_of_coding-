#include<stdio.h>
//program for calculating simple interest 
int main (){
float p,t,r,SI;

printf("principal amount is:");
scanf("%f",&p);

printf("time is:");
scanf("%f",&t);

printf("rate is:");
scanf("%f",&r);

SI=p*t*r/100;

printf("simple intrest is=%2f",SI);

return 0;
}
