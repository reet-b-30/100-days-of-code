#include<stdio.h>

int main()
{
    int n, x, i;
    int leftsum, rightsum;

    printf("Enter a positive integer: ");
    scanf("%d", &n);

    for(x=1; x<=n; x++)
    {
        leftsum = 0;
        rightsum = 0;

        for(i=1; i<=x; i++)
        {
            leftsum = leftsum + i;
        }

        for(i=x; i<=n; i++)
        {
            rightsum = rightsum + i;
        }

        if(leftsum == rightsum)
        {
            printf("%d", x);
            return 0;
        }
    }

    printf("-1");

    return 0;
}
