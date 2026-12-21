#include <stdio.h>
#include <string.h>

int main()
{
    char str[50];
    int length = 0;
    printf("enter a string: ");
    fgets(str, sizeof(str), stdin);
    length = strlen(str);
    for (int j = length - 1; j >= 0; j--)
    {
        printf("%c", str[j]);
    }

    printf("\n");
    return 0;
}