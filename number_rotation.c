#include <stdio.h>

int main()
{
    int n, cpy, factor = 1, x, largest = 0, rotn = 0;
    printf("Enter a number: ");
    scanf("%d", &n);
    cpy = n;
    while (n > 10)
    {
        n = n / 10;
        factor = factor * 10;
    }
    n = cpy;
    while (x != cpy)
    {
        x = n % 10;
        n = n / 10;
        x = x * factor + n;
        if (x > largest)
        {
            largest = x;
        }
        printf("%d\n", x);
        n = x;
        rotn += 1;
    }
    printf("\nRotations = %d", rotn);
    printf("\nMaximum = %d", largest);
    return 0;
}