// Program 3
// Name : Patel Naitik Amarishkumar
// Roll number : IT099

#include <stdio.h>
#include <string.h>

struct product
{
    int id;
    char name[30];
    float price;
};

int main()
{
    struct product p[5],t;
    int i,j;

    for(i=0;i<5;i++)
    {
        printf("Enter ID, Name and Price: ");
        scanf("%d%s%f",&p[i].id,p[i].name,&p[i].price);
    }

    for(i=0;i<4;i++)
        for(j=i+1;j<5;j++)
            if(strcmp(p[i].name,p[j].name)>0)
            {
                t=p[i];
                p[i]=p[j];
                p[j]=t;
            }

    printf("\nID\tName\tPrice\n");
    for(i=0;i<5;i++)
        printf("%d\t%s\t%.2f\n",p[i].id,p[i].name,p[i].price);

    return 0;
}
