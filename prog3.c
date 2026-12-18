// Write a C program to find the sum of the first n natural numbers using a for loop.
#include<stdio.h>

int main()
{
    int n, sum = 0;

    printf("Enter n: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++)
    {
        sum = sum + i;
    }

    printf("Sum = %d", sum);

    return 0;
}