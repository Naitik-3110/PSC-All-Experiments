// Program 6
// Name : Patel Naitik Amarishkumar
// Roll number : IT099

#include <stdio.h>

struct student
{
    char name[50];
    int id;
    float percentage;
};

int main()
{
    struct student s[100], *p;
    int n, i, max=0;

    printf("Enter number of students: ");
    scanf("%d", &n);

    p = s;

    for(i=0; i<n; i++)
    {
        printf("Enter name, ID and percentage of student %d:\n", i+1);
        scanf("%49s%d%f", (p+i)->name, &(p+i)->id, &(p+i)->percentage);
    }

    for(i=1; i<n; i++)
        if((p+i)->percentage > (p+max)->percentage)
            max=i;

    printf("\nStudent with highest percentage:\n");
    printf("Name: %s\n", (p+max)->name);
    printf("ID: %d\n", (p+max)->id);
    printf("Percentage: %.2f", (p+max)->percentage);

    return 0;
}
