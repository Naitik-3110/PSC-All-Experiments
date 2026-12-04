// Program 6
// Name : Patel Naitik Amarishkumar
// Roll number : IT099

#include <stdio.h>

int main()
{
    int a[100],n,i,pos;

    printf("Enter number of elements: ");
    scanf("%d",&n);

    for(i=0;i<n;i++)
    {
        printf("Enter element: ");
        scanf("%d",&a[i]);
    }

    printf("Enter index to delete: ");
    scanf("%d",&pos);

    if(pos<0 || pos>=n)
    {
        printf("Invalid index");
        return 0;
    }

    for(i=pos;i<n-1;i++)
        a[i]=a[i+1];

    n--;

    printf("Updated array: ");
    for(i=0;i<n;i++)
        printf("%d ",a[i]);

    return 0;
}
