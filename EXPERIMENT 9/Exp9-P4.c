// Program 4
// Name : Patel Naitik Amarishkumar
// Roll number : IT099

#include <stdio.h>

struct item
{
    char name[30];
    float price;
    int quantity;
};

void update(struct item *p,float price,int quantity)
{
    p->price=price;
    p->quantity=quantity;
}

int main()
{
    struct item a;
    float price;
    int quantity;

    printf("Enter item name: ");
    scanf("%s",a.name);

    printf("Enter price and quantity: ");
    scanf("%f%d",&a.price,&a.quantity);

    printf("Enter updated price and quantity: ");
    scanf("%f%d",&price,&quantity);

    update(&a,price,quantity);

    printf("\nUpdated Item Details\n");
    printf("Name = %s\nPrice = %.2f\nQuantity = %d",
    a.name,a.price,a.quantity);

    return 0;
}
