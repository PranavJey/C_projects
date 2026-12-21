#include <stdio.h>

int main()
{
    int a;
    printf("enter: ");
    scanf("%d", &a);
    if (a < 0)
        printf("negative");
    else if (a > 0)
        printf("positive");
    else
        printf("zero");
}