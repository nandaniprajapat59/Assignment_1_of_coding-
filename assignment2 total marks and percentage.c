#include<stdio.h>
//program for calculate total and percentage of five subject
int main (){
float sub1,sub2,sub3,sub4,sub5,total,percentage;

printf("enter marks of five subjects:\n");

printf("marks in sub1:");
scanf("%f",&sub1);

printf("marks in sub2:");
scanf("%f",&sub2);

printf("marks in sub3:");
scanf("%f",&sub3);

printf("marks in sub4:");
scanf("%f",&sub4);

printf("marks in sub5:");
scanf("%f",&sub5);

total=sub1+sub2+sub3+sub4+sub5;

printf("total marks are:%f\n",total);

percentage=(total/500)*100;
printf("percentage is:%f",percentage);

return 0;
}
