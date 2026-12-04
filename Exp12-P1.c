// Program 1
// Name : Patel Naitik Amarishkumar
// Roll number : IT099
#include <stdio.h>
#include <stdlib.h>

int main()
{
    FILE *fp;
    int ch;

    fp = fopen("data.txt", "w");
    if (fp == NULL)
    {
        printf("Error opening file.\n");
        exit(1);
    }

    printf("Enter characters (press Ctrl+D on a new line to stop):\n");
    while ((ch = getchar()) != EOF)
    {
        fputc(ch, fp);
    }
    fclose(fp);

    fp = fopen("data.txt", "r");
    if (fp == NULL)
    {
        printf("Error opening file.\n");
        exit(1);
    }

    printf("\nContent of the file:\n");
    while ((ch = fgetc(fp)) != EOF)
    {
        putchar(ch);
    }
    fclose(fp);

    return 0;
}
