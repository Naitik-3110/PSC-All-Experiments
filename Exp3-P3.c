// Program 3
// Name : Patel Naitik Amarishkumar
// Roll number : IT099

#include <stdio.h>

int main()
{
    int m;
    printf("Enter marks: ");
    scanf("%d",&m);

    if(m>80)
        printf("Grade = A");
    else if(m>=61)
        printf("Grade = B");
    else if(m>=51)
        printf("Grade = C");
    else if(m>=41)
        printf("Grade = D");
    else if(m>=35)
        printf("Grade = E");
    else
        printf("Grade = F");

    return 0;
}
