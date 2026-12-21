#include <stdio.h>
int main()
{
    int n, total = 0;
    printf("enter n: ");
    scanf("%d", &n);
    if (n < 1 || n > 100)
    {
        printf("invalid");
        return 0;
    }
    else
        ;

    for (int i = 1; i <= n; i++)
    {
        int x = 0;
        printf("enter value: ");
        scanf("%d", &x);
        if (x < 0)
        {
            printf("no negative values");
            continue;
        }
        else
            ;
        total += x;
    }
    printf("Average: %.2f", (float)total / (float)n);
}