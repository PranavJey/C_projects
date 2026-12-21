
#include <stdio.h>
#include <string.h>
union Data
{
    int i;
    float f;
    char str[20];
};
int main()
{
    union Data data;
    data.f = 1.34;
    data.i = 80;
    strcpy(data.str, "pranav");
    printf("%s\n", data.str);
    printf("%d\n", data.i);
    printf("%f\n", data.f);
}