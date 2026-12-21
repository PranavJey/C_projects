#include <stdio.h>
void sqr(int a)
{
    printf("area is of square is %d\n", a * a);
    printf("perimeter of square: %d", 4 * a);
}
int main()
{
    int x;
    printf("enter side length: ");
    scanf("%d", &x);
    sqr(x);
}