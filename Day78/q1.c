#include <stdio.h>

int main()
{
    FILE *fp;
    char ch;
    int vowels = 0, consonants = 0;

    /* Create the file */
    fp = fopen("text.txt", "w");

    printf("Enter text: ");

    while((ch = getchar()) != '\n')
    {
        fputc(ch, fp);
    }

    fclose(fp);

    /* Open the file for reading */
    fp = fopen("text.txt", "r");

    if(fp == NULL)
    {
        printf("File not found!\n");
        return 0;
    }

    while((ch = fgetc(fp)) != EOF)
    {
        if(ch == 'a' || ch == 'e' || ch == 'i' ||
           ch == 'o' || ch == 'u' || ch == 'A' ||
           ch == 'E' || ch == 'I' || ch == 'O' ||
           ch == 'U')
        {
            vowels++;
        }
        else if((ch >= 'a' && ch <= 'z') ||
                (ch >= 'A' && ch <= 'Z'))
        {
            consonants++;
        }
    }

    fclose(fp);

    printf("Vowels: %d\n", vowels);
    printf("Consonants: %d\n", consonants);

    return 0;
}
