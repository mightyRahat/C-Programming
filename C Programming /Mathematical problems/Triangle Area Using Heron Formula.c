#include<stdio.h>
#include<math.h>
int main(){
int p,q,x,y,r;
float s,ar;

scanf("%d%d%d%d",&p,&q,&x,&y);

r=x%y;
s=(p+q+r)/2.0;
ar=sqrt(s*(s-p)*(s-q)*(s-r));

printf("Area: %.3f\n",ar);

return 0;
}