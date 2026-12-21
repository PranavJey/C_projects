#include <stdio.h>

int main()
{
    int first, second;
    printf("enter first: ");
    scanf("%d", &first);
    printf("enter second: ");
    scanf("%d", &second);

    if (first < 0 || second < 0)
    {
        printf("invalid statement");
        return 0;
    }
    printf("first: %d second: %d", first, second);
    if (first > second)
    {
        printf("first");
    }
    else if (second > first)
    {
        printf("second");
    }
    else
    {
        printf("equal");
    }
}