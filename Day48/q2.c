#include<stdio.h>
#include<string.h>

int main()
{
    char str[100];
    int i, start, end;
    char temp;

    printf("Enter a sentence: ");
    fgets(str, 100, stdin);

    i = 0;

    while(str[i] != '\0')
    {
        start = i;

        while(str[i] != ' ' && str[i] != '\0' && str[i] != '\n')
            i++;

        end = i - 1;

        while(start < end)
        {
            temp = str[start];
            str[start] = str[end];
            str[end] = temp;

            start++;
            end--;
        }

        if(str[i] == ' ')
            i++;
        else
            break;
    }

    printf("Reversed sentence: %s", str);

    return 0;
}
