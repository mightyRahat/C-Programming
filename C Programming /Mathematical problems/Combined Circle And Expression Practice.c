// Split from source 28 (Part 1 & 2 & 3 combined practice)
#include<stdio.h>
#define pi 3.1416
int main(){
int xx,yy;
char mm;
float zz;
scanf("%d%d%f",&xx,&yy,&zz);
getchar();
scanf("%c",&mm);
printf("X= %d\nY= %d\nM= %c\nZ= %f\n\n",xx,yy,mm,zz);

float c,r;
printf("Simple input: ");
scanf("%f",&r);
c = 2*pi*r;
printf("Simple Output = %.4f\n\n",c);

float x,y,z;
printf("a=");
scanf("%f",&y);
printf("b=");
scanf("%f",&z);
x = (3.31*y*y+2.10*z*z*z)/(7.16*z*z+2.10*y*y*y);
printf("Simple Output: %f\n",x);

return 0;
}