#include <stdio.h>

int main()
{
    char day;
    printf("enter day number(S,M,T,W,Th,F,Sa): ");
    scanf("%c", &day);
    switch (day)
    {
    case 'S':
        printf("sunday");
        break;
    case 'M':
        printf("Monday");
        break;
    case 'T':
        printf("Tuesday");
        break;
    case 'W':
        printf("Wednesday");
        break;
    case 't':
        printf("Thursday");
        break;
    case 'F':
        printf("Friday");
        break;
    case 's':
        printf("Saturday");
        break;
    default:
        printf("enter number within 7...");
        break;
    }
    return 0;
}