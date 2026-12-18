// Write a C program to find the sum of the first and last digits of a number.

#include<stdio.h>
int main()
{
    int n = 1234;
    int count = n % 10;

    while(n >= 10)
    {
        n = n / 10;
    }

    count = count + n;

    printf("The sum of the first and last digit: %d", count);

    return 0;
}