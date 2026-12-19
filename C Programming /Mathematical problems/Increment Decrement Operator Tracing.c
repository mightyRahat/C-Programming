#include<stdio.h>


int main() {
    int m = 7, n = 4, k = 3;

    m -= n++ * --k;
    k += (m++ % n) * 2;
    n *= --k - m--;
    m = k++ + --n / 2;

    printf("m=%d n=%d k=%d\n", m, n, k);
    return 0;
}