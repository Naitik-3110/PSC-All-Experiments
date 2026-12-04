// Program 4
// Name : Patel Naitik Amarishkumar
// Roll number : IT099

#include <stdio.h>

int *maximum(int *a, int n)
{
    int i, *max = a;

    for(i=1; i<n; i++)
        if(*(a+i) > *max)
            max = a+i;

    return max;
}

int main()
{
    int a[100], n, i;

    printf("Enter array size: ");
    scanf("%d", &n);

    printf("Enter array elements: ");
    for(i=0; i<n; i++)
        scanf("%d", &a[i]);

    printf("Maximum number = %d", *maximum(a, n));

    return 0;
}
