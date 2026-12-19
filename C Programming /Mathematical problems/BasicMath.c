#include<stdio.h> //-> Header File

int main(){
int Number1=6,Number2=2, sum,sub,mul,div,q;
sum=Number1 + Number2;
sub=Number1 - Number2;
mul=Number1 * Number2;
div=Number1 / Number2; //2/2 = 1
q=Number1 % Number2; //% -> MOD, 2%2 = 0

printf("SUM:%d\nSUB:%d\nMUL:%d\nDIV:%d\nMOD:%d",sum,sub,mul,div,q);

return 0;
}
