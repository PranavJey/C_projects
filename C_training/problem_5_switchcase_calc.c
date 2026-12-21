#include <stdio.h>

int main()
{
    int choice;
    float a, b;
    printf("enter first number: ");
    scanf("%f", &a);
    printf("enter second number: ");
    scanf("%f", &b);
    printf("Enter your Choice:\n1. ADD\n2. SUBTRACT\n3. MULTIPLY\n4. DIVIDE\n");
    scanf("%d", &choice);
    switch (choice)
    {
    case 1:
        printf("the sum is: %.2f", a + b);
        break;
    case 2:
        printf("The difference is: %.2f", a - b);
        break;
    case 3:
        printf("the product is: %.2f", a * b);
        break;
    case 4:
        if (b == 0)
        {
            printf("division by 0 cannot be done");
        }
        else
        {
            printf("The quotient is: %.2f", a / b);
        }
        break;
    default:
        printf("invalid choice");
    }
    return 0;
}
