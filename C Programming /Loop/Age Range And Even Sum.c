#include <stdio.h>

int main() {
    int n, age;
    int min, max;

    scanf("%d", &n);

    scanf("%d", &age);
    min = age;
    max = age;

    for (int i = 1; i < n; i++) {
        char c = getchar();
        if (c != ',' && c != EOF) {
            ungetc(c, stdin);
        }

        scanf("%d", &age);

        if (age < min) min = age;
        if (age > max) max = age;
    }

    printf("Youngest: %d\n", min);
    printf("Oldest: %d\n", max);
    printf("Difference: %d\n", max - min);

    int sum = 0;
    int first = 1;

    for (int i = min; i <= max; i++) {
        if (i % 2 == 0) {
            if (!first) {
                printf(",");
            }
            printf("%d", i);
            sum += i;
            first = 0;
        }
    }
    printf("\n");

    printf("Sum: %d\n", sum);

    return 0;
}