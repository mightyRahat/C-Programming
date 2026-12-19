#include<stdio.h>

int main(){
    int number, revNum=0;
    scanf("%d", &number);

    for( ; number>0 ;){
        int lastDigit = number%10;
        revNum = revNum*10 + lastDigit;
        number = number/10;
    }
    printf("%d", revNum);
}