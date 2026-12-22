#include <stdio.h>
int fact(int num)
{
    if (num > 1)
    {
        return num * fact(num - 1);
    }
    else if (num == 1)
    {
        return 1;
    }
}
int main()
{
    int a = 1;
    while (a != 0)
    {
        printf("enter a number");
        scanf("%d", &a);
        printf("the factorial is %d", fact(a));
    }
}