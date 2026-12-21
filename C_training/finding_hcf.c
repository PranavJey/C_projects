#include <stdio.h>
int main()
{
    int a, b, hcf = 1;
    printf("enter 2 number: ");
    scanf("%d %d", &a, &b);
    int min = (a > b) ? b : a;
    for (int i = 1; i <= min; i++)
    {
        if (a % i == 0 && b % i == 0)
        {
            hcf = i;
            break;
        }
    }
    printf("%d", hcf);
}