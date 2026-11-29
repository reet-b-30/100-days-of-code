#include<stdio.h>

int main()
{
    char name[100];
    int i, lastSpace = 0;

    printf("Enter the name: ");
    fgets(name, sizeof(name), stdin);

    for(i=0; name[i]!='\0'; i++)
    {
        if(name[i]==' ')
        {
            lastSpace = i;
        }
    }

    printf("%c.", name[0]);

    for(i=0; i<lastSpace; i++)
    {
        if(name[i]==' ' && i<lastSpace)
        {
            printf("%c.", name[i+1]);
        }
    }

    printf(" ");

    for(i=lastSpace+1; name[i]!='\0'; i++)
    {
        printf("%c", name[i]);
    }

    return 0;
}
