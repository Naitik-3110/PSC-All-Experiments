// Program 6
// Name : Patel Naitik Amarishkumar
// Roll number : IT099

#include <stdio.h>
#include <string.h>

int main()
{
    char s[10][100],t[100];
    int n,i,j;

    printf("Enter number of strings: ");
    scanf("%d",&n);

    for(i=0;i<n;i++)
    {
        printf("Enter string: ");
        scanf("%s",s[i]);
    }

    for(i=0;i<n-1;i++)
        for(j=i+1;j<n;j++)
            if(strcmp(s[i],s[j])>0)
            {
                strcpy(t,s[i]);
                strcpy(s[i],s[j]);
                strcpy(s[j],t);
            }

    printf("Sorted strings:\n");
    for(i=0;i<n;i++)
        printf("%s\n",s[i]);

    return 0;
}
