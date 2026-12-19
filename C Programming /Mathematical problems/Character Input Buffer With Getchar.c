#include <stdio.h>
#define x 4.5

int main(){
    int num1;
    float num2;
    char num3;

    scanf("%d%f%c",&num1, &num2, &num3);
    getchar();
    scanf("%c", &num3);

    printf("Num1: %d\nNum2: %f\nNum3: %c", num1,num2,num3);

    return 0;
}