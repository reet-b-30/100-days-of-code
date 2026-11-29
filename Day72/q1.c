
#include <stdio.h>

int main()
{
    FILE *fp;
    char line[100];
    fp = fopen("info.txt", "w");

    fprintf(fp, "Name: Rahul\n");
    fprintf(fp, "Age: 23\n");

    fclose(fp);
    fp = fopen("info.txt", "r");

    while(fgets(line, 100, fp) != NULL)
    {
        printf("%s", line);
    }

    fclose(fp);

    return 0;
}
