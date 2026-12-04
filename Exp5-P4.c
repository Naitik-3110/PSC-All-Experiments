// Program 4
// Name : Patel Naitik Amarishkumar
// Roll number : IT099

#include <stdio.h>

int main()
{
    int a[100],n,i,min,max,mi,ma,t;

    printf("Enter number of elements: ");
    scanf("%d",&n);

    for(i=0;i<n;i++)
    {
        printf("Enter element: ");
        scanf("%d",&a[i]);
    }

    min=max=a[0];
    mi=ma=0;

    for(i=1;i<n;i++)
    {
        if(a[i]<min)
            min=a[i],mi=i;
        if(a[i]>max)
            max=a[i],ma=i;
    }

    t=a[mi];
    a[mi]=a[ma];
    a[ma]=t;

    printf("Minimum = %d\nMaximum = %d\n",min,max);
    printf("After swapping: ");

    for(i=0;i<n;i++)
        printf("%d ",a[i]);

    return 0;
}
