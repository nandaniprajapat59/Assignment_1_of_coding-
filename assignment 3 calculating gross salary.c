#include<stdio.h>
//program to convert tempreture from fahrenheit to centigrade degrees 
int main (){
float FT,CT;
printf("enter temperature in fahrenheit:");
scanf("%f",&
FT);

CT=(FT-32)*5/9;
printf("temperature in degree celcius is=%2f",CT);
return 0;
}
