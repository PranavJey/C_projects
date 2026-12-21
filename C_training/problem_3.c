#include <stdio.h>

int main()
{
    int status;
    float value;
    printf("enter status: ");
    scanf("%d", &status);

    if (status != 0 && status != 1)
    {
        printf("invalid status");
        return 0;
    }
    printf("enter value: ");
    scanf("%d", &value);
    if (status == 1 && value >= 100 && value <= 500)
    {
        printf("ready");
    }
    else
    {
        printf("not ready");
    }
    return 0;
}