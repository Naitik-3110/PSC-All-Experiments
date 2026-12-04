// Program 2
// Name : Patel Naitik Amarishkumar
// Roll number : IT099
#include <stdio.h>
#include <stdlib.h>

int main()
{
    FILE *fp;
    int n, i, num, count = 0;
    long sum = 0;

    fp = fopen("numbers.txt", "w");
    if (fp == NULL)
    {
        printf("Error opening file.\n");
        exit(1);
    }

    printf("How many numbers? ");
    if (scanf("%d", &n) != 1 || n <= 0)
    {
        printf("Invalid count.\n");
        fclose(fp);
        exit(1);
    }

    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++)
    {
        if (scanf("%d", &num) != 1)
        {
            printf("Invalid input.\n");
            fclose(fp);
            exit(1);
        }
        fprintf(fp, "%d\n", num);
    }
    fclose(fp);

    fp = fopen("numbers.txt", "r");
    if (fp == NULL)
    {
        printf("Error opening file.\n");
        exit(1);
    }

    printf("\nNumbers in the file:\n");
    while (fscanf(fp, "%d", &num) == 1)
    {
        printf("%d ", num);
        sum += num;
        count++;
    }
    fclose(fp);

    printf("\nAverage = %.2f\n", (double)sum / count);

    return 0;
}
