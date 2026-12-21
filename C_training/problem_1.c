#include <stdio.h>

int main()
{
    float rate, time, total;
    printf("enter rate: ");
    scanf("%f", &rate);
    printf("enter time: ");
    scanf("%f", &time);

    if (rate < 0 || time < 0)
    {
        printf("rejected");
        return 0;
    }
    else
    {
        total = rate * time;
        printf("the total is %.2f", total);
    }
}