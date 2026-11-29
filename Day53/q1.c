#include<stdio.h>

int main()
{
    int n, i, j, leftsum, rightsum, pivot = -1;

    printf("Enter the size of array: ");
    scanf("%d", &n);

    int nums[n];

    printf("Enter the array elements: ");
    for(i=0; i<n; i++)
    {
        scanf("%d", &nums[i]);
    }

    for(i=0; i<n; i++)
    {
        leftsum = 0;
        rightsum = 0;

        for(j=0; j<i; j++)
        {
            leftsum = leftsum + nums[j];
        }

        for(j=i+1; j<n; j++)
        {
            rightsum = rightsum + nums[j];
        }

        if(leftsum == rightsum)
        {
            pivot = i;
            break;
        }
    }

    printf("Pivot index = %d", pivot);

    return 0;
}
