// Program 2
// Name : Patel Naitik Amarishkumar
// Roll number : IT099

#include <stdio.h>

struct product
{
    int id;
    char name[30];
    float price;
};

int main()
{
    struct product p[5];
    int i,id,flag=0;

    for(i=0;i<5;i++)
    {
        printf("Enter ID, Name and Price: ");
        scanf("%d%s%f",&p[i].id,p[i].name,&p[i].price);
    }

    printf("Enter product ID to search: ");
    scanf("%d",&id);

    for(i=0;i<5;i++)
    {
        if(p[i].id==id)
        {
            printf("Name = %s\nPrice = %.2f",p[i].name,p[i].price);
            flag=1;
            break;
        }
    }

    if(!flag)
        printf("Product not found");

    return 0;
}
