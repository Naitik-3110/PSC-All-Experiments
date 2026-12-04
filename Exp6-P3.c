// Program 3
// Name : Patel Naitik Amarishkumar
// Roll number : IT099

#include <stdio.h>
#include <string.h>

int main()
{
    char s[100],p[100];
    int i,j,found=-1;

    printf("Enter main string: ");
    scanf("%s",s);
    printf("Enter substring: ");
    scanf("%s",p);

    for(i=0;s[i]!='\0';i++)
    {
        for(j=0;p[j]!='\0' && s[i+j]==p[j];j++);

        if(p[j]=='\0')
        {
            found=i;
            break;
        }
    }

    if(found==-1)
        printf("Substring not found");
    else
        printf("Substring found at index %d",found);

    return 0;
}
