// Program 2
// Name : Patel Naitik Amarishkumar
// Roll number : IT099

#include <stdio.h>

int main()
{
    int d,y,m;
    printf("Enter total days: ");
    scanf("%d",&d);
    y=d/360;
    d=d%360;
    m=d/30;
    d=d%30;
    printf("Years = %d\nMonths = %d\nDays = %d",y,m,d);
    return 0;
}
