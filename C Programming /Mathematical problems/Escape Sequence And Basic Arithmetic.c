#include<stdio.h> //-> Header File

int main(){

 // Escape -> \

 printf("\"Hello \\World!\"");
 printf("\n\tExcited to Learn C program.\n");
 printf("100%%\n");

 //
char charBox='P';


int Number1=6,Number2=2, sum,sub,mul,div,q;
sum=Number1 + Number2;
sub=Number1 - Number2;
mul=Number1 * Number2;
div=Number1 / Number2; //2/2 = 1
q=Number1 % Number2; //% -> MOD, 2%2 = 0

printf("SUM:%d\nSUB:%d\nMUL:%d\nDIV:%d\nMOD:%d",sum,sub,mul,div,q);

// Integer -> %d

// Integer(0,1,2,3) -> %d
// Float(0.5,0.1,-0.5) -> %f
// Character(A,B,C,D,E) -> %c
// Boolean(True, False)

return 0;
}