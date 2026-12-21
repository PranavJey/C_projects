#include <stdio.h>
int main()
{
    int a, b, c;
    float d;

    printf("enter any 2 numbers: ");
    scanf("%d %d", &a, &b);
    printf("\nenter the serial number of any of the following operations:");
    printf("\n1.add");
    printf("\n2.subtract");
    printf("\n3.multiply");
    printf("\n4.divide\n");
    printf("enter your choice: ");
    scanf("%d", &c);
    if (c == 1)
    {
        d = a + b;
        printf("the answer is %d", d);
    }
    else if (c == 2)
    {
        d = a - b;
        printf("the answer is %d", d);
    }
    else if (c == 3)
    {
        d = a * b;
        printf("the answer is %d", d);
    }
    else
    {
        d = (float)a / (float)b;
        printf("the answer is %f", d);
    }
}