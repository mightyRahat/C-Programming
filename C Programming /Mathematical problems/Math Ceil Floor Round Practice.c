#include<stdio.h>
#include<math.h>
int main(){
    float x;
    scanf("%f", &x);
    int y;
    scanf("%d", &y);

    x = ceil(x);
    printf("%f\n", ceil(x));
    printf("%f\n", y);
    printf("%f\n", floor(y));
    printf("%f\n", x);
    printf("%f\n", round(x));

    scanf("%f", &x);

    printf("ceil = %f\n", ceil(x));
    printf("x = %f\n", x);
    printf("floor = %f\n", floor(x));
    printf("round = %f\n", round(x));

    return 0;
}