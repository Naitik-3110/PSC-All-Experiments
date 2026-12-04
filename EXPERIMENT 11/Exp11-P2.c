// Program 2
// Name : Patel Naitik Amarishkumar
// Roll number : IT099

#include <stdio.h>

void mystrcat(char *s, char *t)
{
    while (*s) s++;
    while (*t) *s++ = *t++;
    *s = '\0';
}

int main()
{
    char s[100], t[50];

    printf("Enter first string: ");
    scanf("%99s", s);

    printf("Enter second string: ");
    scanf("%49s", t);

    mystrcat(s, t);

    printf("Concatenated string: %s", s);
    return 0;
}
