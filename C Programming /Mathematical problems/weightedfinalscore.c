9#include <stdio.h>
#include <math.h>

int main() {
    int ct1, ct2, ct3, mid;
    float Cta, ass, finals;

    printf("CT 1: ");
    scanf("%d", &ct1);
    printf("CT 2: ");
    scanf("%d", &ct2);
    printf("CT 3: ");
    scanf("%d", &ct3);

    printf("MID: ");
    scanf("%d", &mid);
    printf("Assignment: ");
    scanf("%f", &ass);

    Cta = (ct1 + ct2 + ct3) / 3.0;
    finals = (Cta * 0.35) + (mid * 0.25) + (ass * 0.40); //35% of ct, 25% of mid and 40% of ASsignment

    printf("CT Average: %.2f\n", Cta);
    printf("Final score: %.2f\n", finals);

    return 0;
}
