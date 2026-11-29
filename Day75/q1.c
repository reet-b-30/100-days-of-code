#include <stdio.h>

int main()
{
    FILE *fp;
    char filename[50];
    char text[100];

    printf("Enter file name: ");
    scanf("%s", filename);

    fp = fopen(filename, "a");

    if(fp == NULL)
    {
        printf("Error opening file!\n");
        return 0;
    }

    printf("Enter text to append: ");
    scanf(" %[^\n]", text);

    fprintf(fp, "\n%s", text);

    fclose(fp);

    printf("File updated successfully with appended text.\n");

    return 0;
}
