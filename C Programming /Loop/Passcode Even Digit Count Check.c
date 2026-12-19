#include <stdio.h>

int main() {
    int passcode, temp, digitCount = 0;

    printf("Enter Passcode: ");
    scanf("%d", &passcode);

    temp = passcode;

    while (temp > 0) {
        digitCount++;
        temp /= 10;
    }

    printf("Number of Digits: %d\n", digitCount);
    if (digitCount % 2 == 0) {
        printf("Allowed to Pass\n");
    } else {
        printf("Not an even digit passcode\n");
    }

    return 0;
}
// Easy peasy