// Program 2
// Name : Patel Naitik Amarishkumar
// Roll number : IT099

#include <stdio.h>

int main()
{
    char s[100];
    int i=0;

    printf("Enter a string: ");
    scanf("%s",s);

    while(s[i]!='\0')
    {
        if(s[i]>='a' && s[i]<='z')
            s[i]-=32;
        else if(s[i]>='A' && s[i]<='Z')
            s[i]+=32;
        i++;
    }

    printf("Converted string = %s",s);
    printf("\nNumber of characters = %d",i);

    return 0;
}
