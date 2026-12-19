#include<stdio.h>
#include<math.h>
#define pi 3.1416
int main(){

float x;


int a,b;
printf("1st number: ");
scanf("%d",&a);
printf("2nd number: ");
scanf("%d",&b);
x=((4/3)*(pow(a,2)+2.21*pow(b,2)));
printf("X= %.2f",x);
return 0;
}