#include <stdio.h>

int main()
{
    int response_time;
    printf("enter response time: ");
    scanf("%d", &response_time);
    if (response_time < 100)
    {
        printf("LOW");
    }
    else if (response_time <= 500 && response_time > 100)
    {
        printf("NORMAL");
    }
    else
    {
        printf("HIGH");
    }
}