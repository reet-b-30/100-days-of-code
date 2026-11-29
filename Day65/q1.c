#include <stdio.h>
#include <string.h>

int main()
{
    char s[100], t[100];
    int i, j, count1, count2, flag = 1;

    printf("Enter first string: ");
    scanf("%s", s);

    printf("Enter second string: ");
    scanf("%s", t);

    if(strlen(s) != strlen(t))
    {
        printf("Not Anagram");
        return 0;
    }

    for(i = 0; s[i] != '\0'; i++)
    {
        count1 = 0;
        count2 = 0;

        for(j = 0; s[j] != '\0'; j++)
        {
            if(s[i] == s[j])
            {
                count1++;
            }

            if(s[i] == t[j])
            {
                count2++;
            }
        }

        if(count1 != count2)
        {
            flag = 0;
            break;
        }
    }

    if(flag == 1)
        printf("Anagram");
    else
        printf("Not Anagram");

    return 0;
}
