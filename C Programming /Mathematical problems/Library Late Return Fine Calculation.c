#include<stdio.h>
#include<math.h>
int main(){
float t,r,a,b,c,d,l,s,f,pro,lrc,sc,nm;
pro=20;
lrc=8.50;
sc=0.025;
printf("Enter number of books: ");
scanf("%f",&b);
printf("Enter late days: ");
scanf("%f",&d);
l=b*d*lrc;
s=sc*(pro+1);
f=pro+l+s;
c=f/50;
r=f-(b*50);
t=ceil(f)-floor(f);

printf("Late Return charge: %.2f\n",l);
printf("Service charge: %.2f\n",s);
printf("Final payable charge: %.2f\n",f);
printf("Complete 50 BDT Units: %.0f\n",floor(c));
printf("Roaming Balance: %.2f\n",r);
printf("Rounded Up Amount: %.0f\n",ceil(f));
printf("Rounded Down Amount: %.0f\n",floor(f));
printf("Rounded Amount: %d\n",(int)f);
printf("Absolute difarance: %.2f\n",t);
printf("What is it: ");
scanf("%f",&nm);
printf("Bishal's Arkrider: %d",(int)nm);
return 0;
}