// Program 4
// Name : Patel Naitik Amarishkumar
// Roll number : IT099

#include <stdio.h>
#include <string.h>

void copy(char a[],char b[])
{
    int n=strlen(b);
    strcat(a,b+(n>3?n-3:0));
}

int main()
{
    char a[205],b[100];

    printf("Enter first string: ");
    scanf("%199s",a);
    printf("Enter second string: ");
    scanf("%99s",b);

    copy(a,b);

    printf("Final string = %s",a);
    return 0;
}
