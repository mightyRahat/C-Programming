#include <stdio.h>
#include <math.h>

int main()
{
    float distance, weight;
    float subtotal, service, final_bill;
    int units, rounded_up, rounded_down, rounded_final;
    float remaining, difference;

    printf("Enter distance: ");
    scanf("%f", &distance);

    printf("Enter package weight: ");
    scanf("%f", &weight);

    subtotal = 60.00 + (18.50 * distance) + (12.75 * weight);

    service = 0.05 * subtotal;

    final_bill = subtotal + service;

    units = (int)(final_bill / 500);

    remaining = final_bill - (units * 500);

    rounded_up = (int)ceil(final_bill);
    rounded_down = (int)floor(final_bill);
    rounded_final = (int)round(final_bill);

    difference = fabs((float)rounded_up - (float)rounded_down);

    printf("Subtotal: %.2f BDT\n", subtotal);
    printf("Service Charge: %.2f BDT\n", service);
    printf("Final Bill: %.2f BDT\n", final_bill);
    printf("Complete 500 BDT Units: %d\n", units);
    printf("Remaining Amount: %.2f BDT\n", remaining);
    printf("Rounded Up Final Bill: %d\n", rounded_up);
    printf("Rounded Down Final Bill: %d\n", rounded_down);
    printf("Rounded Final Bill: %d\n", rounded_final);
    printf("Absolute Difference between round up down: %.2f BDT\n", difference);

    return 0;
}