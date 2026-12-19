#include<stdio.h>
#include<math.h>
int main(){

int a;
float b,p,q,m;
double c,X,Y,Z;

scanf("%d%f%lf",&a,&b,&c);
p=3.31*pow(a,2)+2.01*pow(b,3);
q=7.16*pow(b,2)+2.01*pow(a,3);

X=p/q;
Y=a-(b/3)+2*c-1;
Z= ((((double)(a+b))/2)*c);
printf("X: %.6f\n",X);
printf("Y: %.6f\n",Y);
printf("Z: %.6f\n",Z);





return 0;
}