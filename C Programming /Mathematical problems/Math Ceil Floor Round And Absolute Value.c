#include<stdio.h>
#include<math.h>
#include<stdlib.h>


int main(){
    float x;
    scanf("%f", &x);
    int y;
    scanf("%d", &y);

    x = ceil(x);
    printf("%f\n", ceil(x));
    printf("%f\n", x);
    printf("%f\n", floor(x));
    printf("%f\n", x);
    printf("%f\n", round(x));
    x = fabs(x);
    y = abs(y);
    printf("Absolute float: %f\nAbsolute int: %d", x, y);

    return 0;
}