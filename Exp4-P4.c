// Program 4
// Name : Patel Naitik Amarishkumar
// Roll number : IT099

#include <stdio.h>

int main()
{
    int c,b=0,t=0,n=0;
    printf("Enter text : ");

    while((c=getchar())!=EOF)
    {
        if(c==' ')
            b++;
        else if(c=='\t')
            t++;
        else if(c=='\n')
            n++;
    }

    printf("\nBlanks = %d\nTabs = %d\nNewlines = %d",b,t,n);
    return 0;
}
