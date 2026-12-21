#include <stdio.h>

int main()
{
    int quantity, unit_cost, subtotal, final_cost, discount;
    printf("enter quantity and unit_cost: ");
    scanf("%d %d", &quantity, &unit_cost);
    if (quantity < 0 || unit_cost < 0)
    {
        printf("invalid");
    }
    else
    {
        subtotal = quantity * unit_cost;
    }
    if (subtotal > 5000)
    {
        discount = subtotal * (0.1);
        subtotal = subtotal - discount;
    }
    else
    {
        printf("no discount");
    }
    final_cost = subtotal + (subtotal * 0.05);
    printf("%d\n", final_cost);
}