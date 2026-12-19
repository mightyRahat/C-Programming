#include<stdio.h>
int main(){

int a,b,c,m;
scanf("%d%d%d",&a,&b,&c);

m=(a>b)?((a<c)?a:((b>c)?b:c)):((b<c)?b:((a>c)?a:c));



printf("The middle number is: %d",m);






}