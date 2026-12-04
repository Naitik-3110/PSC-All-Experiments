// Program 2
// Name : Patel Naitik Amarishkumar
// Roll number : IT099

#include <stdio.h>

void amount(float p,float r,int n)
{
    int i;
    for(i=1;i<=n;i++)
        p=p*(1+r/100);

    printf("Total Amount = %.2f",p);
}

int main()
{
    float p,r;
    int n;

    printf("Enter Principal Amount: ");
    scanf("%f",&p);
    printf("Enter Rate: ");
    scanf("%f",&r);
    printf("Enter Period: ");
    scanf("%d",&n);

    amount(p,r,n);
    return 0;
}
