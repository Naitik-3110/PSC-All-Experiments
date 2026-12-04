// Program 1
// Name : Patel Naitik Amarishkumar
// Roll number : IT099

#include <stdio.h>

void swap(int *a, int *b)
{
    int t = *a;
    *a = *b;
    *b = t;
}

int main()
{
    int a, b;
    printf("Enter two numbers: ");
    scanf("%d%d", &a, &b);

    swap(&a, &b);

    printf("After swapping: %d %d", a, b);
    return 0;
}
