#include<stdio.h>
#include<math.h>
#define pie 3.1416
int main(){

float w,l,r,p,a,b,re,t;
scanf("%f%f%f%f",&w,&l,&r,&p);

a=w*l;
b=pie*pow(r,2);

re=a-b;
t=re*p*2;

printf("Remaining area: %.2f\n",re);
printf("Total painting cost: %.2f",t);








}