// Program 3
// Name : Patel Naitik Amarishkumar
// Roll number : IT099

#include <stdio.h>

float amount(float p,float r,int n)
{
    int i;
    for(i=1;i<=n;i++)
        p=p*(1+r/100);

    return p;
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

    printf("Total Amount = %.2f",amount(p,r,n));
    return 0;
}
