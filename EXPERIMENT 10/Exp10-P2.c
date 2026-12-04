// Program 2
// Name : Patel Naitik Amarishkumar
// Roll number : IT099

#include <stdio.h>

struct date
{
    int d,m,y;
};

union info
{
    struct date dob;
    int age;
};

struct person
{
    char name[30];
    union info data;
};

int main()
{
    struct person p[10];
    int i,year,age,d,m,y;

    printf("Enter current year: ");
    scanf("%d",&year);

    for(i=0;i<10;i++)
    {
        printf("\nEnter name: ");
        scanf("%s",p[i].name);

        printf("Enter DOB (dd mm yyyy): ");
        scanf("%d%d%d",&d,&m,&y);

        age=year-y;

        printf("Name = %s\n",p[i].name);

        if(age<=18)
        {
            p[i].data.dob.d=d;
            p[i].data.dob.m=m;
            p[i].data.dob.y=y;

            printf("DOB = %02d-%02d-%04d\n",
            p[i].data.dob.d,
            p[i].data.dob.m,
            p[i].data.dob.y);
        }
        else if(age<=60)
        {
            p[i].data.age=age;
            printf("Age = %d years\n",p[i].data.age);
        }
        else
            printf("Old person\n");
    }

    return 0;
}
