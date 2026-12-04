// Program 3
// Name : Patel Naitik Amarishkumar
// Roll number : IT099

#include <stdio.h>

int main()
{
    int s,h,m;
    printf("Enter total seconds: ");
    scanf("%d",&s);
    h=s/3600;
    s=s%3600;
    m=s/60;
    s=s%60;
    printf("Hour = %d\nMinutes = %d\nSeconds = %d",h,m,s);
    return 0;
}
