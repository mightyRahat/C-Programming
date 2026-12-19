#include <stdio.h>

int main() {
    int x;

    while (1) {
        scanf("%d", &x);
        if (x == 0) {
            break;
        }

        int n = 0;
        int multiplier = 1;
        int position = 1;

        while (x > 0) {
            int digit = x % 10;

            if (position % 2 != 0) {
                n = n + (digit * multiplier);
                multiplier *= 10;
            }

            x /= 10;
            position++;
        }

        printf("%d\n", n);
    }

    return 0;
}