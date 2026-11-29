#include <stdio.h>

int main()
{
    int n, i;

    printf("Enter size of array: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter array elements: ");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    int sum = arr[0];
    int max = arr[0];

    for(i = 1; i < n; i++)
    {
        if(sum + arr[i] > arr[i])
        {
            sum = sum + arr[i];
        }
        else
        {
            sum = arr[i];
        }

        if(sum > max)
        {
            max = sum;
        }
    }

    printf("Maximum sum = %d", max);

    return 0;
}
