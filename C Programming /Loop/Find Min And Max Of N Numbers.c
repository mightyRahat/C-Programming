#include<stdio.h>

int main()
{
    int x,n,min,max;
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) {
        scanf("%d", &x);
        if (i == 1) {
            min = x;
            max = x;
        }
        if (x < min) {
            min = x;
        }
        if (x > max) {
            max = x;
        }
    }
    printf("min=%d and max=%d",min,max);
    return 0;
}