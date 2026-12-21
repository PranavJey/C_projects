#include <stdio.h>
void bubble(int arr[], int len)
{
    for (int i = 0; i < len; i++)
    {

        for (int j = i; j < len; j++)
        {
            if (arr[j] < arr[i])
            {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
    for (int i = 0; i < len; i++)
        printf("%d ", arr[i]);
}
int main()
{
    int n;
    scanf("%d", &n);
    int ar[n];
    for (int i = 0; i < n; i++)
        scanf("%d", &ar[i]);
    bubble(ar, n);
}