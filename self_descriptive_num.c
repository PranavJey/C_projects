#include <stdio.h>
#include <math.h>
int main()
{
    int n, cpy, digits = 0, sec_dig = 0, count, p, new_num = 0;
    printf("enter a number: ");
    scanf("%d", &n);
    cpy = n;
    while (n > 0)
    {
        n = n / 10;
        digits++;
    }
    n = cpy;
    for (int i = 0; i < digits; i++)
    {
        count = 0;
        for (int j = digits - 1; j >= 0; j--)
        {
            p = pow(10, j);
            sec_dig = n / p;
            n = n % p;
            if (sec_dig == i)
                count++;
        }
        n = cpy;
        printf("digit %d count is: %d\n", i, count);
        new_num = new_num * 10 + count;
    }
    if (new_num == cpy)
        printf("\n%d is self descriptive\n", cpy);
    else
        printf("\n%d is not self descriptive\n", cpy);
}