// Program 1
// Name : Patel Naitik Amarishkumar
// Roll number : IT099

#include <stdio.h>

int exp(int x,int y)
{
    if(y==0)
        return 1;
    return x*exp(x,y-1);
}

int main()
{
    int x,y;
    printf("Enter base: ");
    scanf("%d",&x);
    printf("Enter power: ");
    scanf("%d",&y);

    printf("Answer = %d",exp(x,y));
    return 0;
}
