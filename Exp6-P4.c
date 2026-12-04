// Program 4
// Name : Patel Naitik Amarishkumar
// Roll number : IT099

#include <stdio.h>
#include <string.h>

int main()
{
    char s[100];
    int i,n,flag=1;

    printf("Enter a string: ");
    scanf("%s",s);

    n=strlen(s);

    for(i=0;i<n/2;i++)
    {
        if(s[i]!=s[n-i-1])
        {
            flag=0;
            break;
        }
    }

    if(flag)
        printf("String is Palindrome");
    else
        printf("String is Not Palindrome");

    return 0;
}
