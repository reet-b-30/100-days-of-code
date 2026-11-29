#include <stdio.h>
#include <string.h>

int main()
{
    char s[100];
    int i, j, k;
    int max = 0;
    int count;

    printf("Enter string: ");
    scanf("%s", s);

    for(i = 0; i < strlen(s); i++)
    {
        count = 0;

        for(j = i; j < strlen(s); j++)
        {
            for(k = i; k < j; k++)
            {
                if(s[k] == s[j])
                {
                    break;
                }
            }

            if(k != j)
            {
                break;
            }

            count++;

            if(count > max)
            {
                max = count;
            }
        }
    }

    printf("%d", max);

    return 0;
}
