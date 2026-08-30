#include<stdio.h>
//program to switching two no. without using third variable
int main (){
int a,b,c;

printf("enter a:");
scanf("%d",&a);

printf("enter b:");
scanf("%d",&b);

c=a;
a=b;
b=c;

printf("after swaping:");
printf("a is %d and b is %d",a,b);
  
return 0;
}
