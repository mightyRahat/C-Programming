#include <stdio.h>

int main(){
    int a;
    float b;
    char c;

    scanf("%d", &a);
    scanf("%f", &b);
    scanf(" %c", &c);

    printf("The integer value: %d\n", a);
    printf("The floating point value: %f\n", b);
    printf("The character value: %c\n", c);

    return 0;
}