#include <stdio.h>

int main()
{
    double a, b;
    int choice, caseChoice;

    scanf("%lf %lf", &a, &b);
    scanf("%d", &choice);

    if (choice == 1)
    {
        printf("Addition: %.0lf", a + b);
    }
    else if (choice == 2)
    {
        printf("Subtraction: %.0lf", a - b);
    }
    else if (choice == 3)
    {
        printf("Multiplication: %.0lf", a * b);
    }
    else if (choice == 4)
    {
        scanf("%d", &caseChoice);


        if (caseChoice == 1)
        {
            printf("Quotient: %d", (int)(a / b));
        }
        else if (caseChoice == 2)
        {
            printf("Reminder: %d", (int)a % (int)b);
        }
        else if (a==0 || b==0)
        {
            printf("Zero:Erorr");
        }else {

            printf("invalid opthin");


        }


    }
    else
    {
        printf("Invalid choice");
    }

    return 0;
}