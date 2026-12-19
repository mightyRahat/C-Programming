#include<stdio.h>
int main(){
printf("\"How to write a /comment\\ in c programimg?\"\n\n\n"); //practice 1

int num;
float fl;
char ca;

num = 5;
fl = 3.141593;
ca = 'a';
printf("The integer value %d\nThe floating point value %f\nChracter is %c\n\n\n\n\n",num,fl,ca);//practice 2

int dig;
float poi;
char cek;

dig = 100;
poi = 1.618000;
cek = 'z';

printf("the integer value %d\nThe floating value %f\nThe charecter value %c\n\n\n",dig,poi,cek);

float number1,number2,sum,sub,mul,div;

number1 = 9;
number2 = 10;

sum=number1+number2;
sub=number1-number2;
mul=number1*number2;
div=number1/number2;

printf("Sumetion %f\nSubstraction %f\nMultipecation %f\nfDivision %f\n",sum,sub,mul,div);//practice 3

return 0;
}