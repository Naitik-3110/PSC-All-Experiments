// Program 5
// Name : Patel Naitik Amarishkumar
// Roll number : IT099

#include <stdio.h>
#include <string.h>

int main()
{
    char s[100];
    int i,n;

    printf("Enter a string: ");
    scanf("%s",s);

    n=strlen(s);

    printf("Reverse string = ");
    for(i=n-1;i>=0;i--)
        printf("%c",s[i]);

    return 0;
}
