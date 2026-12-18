// Write a C program to count the total number of digits in a number.

#include<stdio.h>
int main()
{
    int n, count = 0;

    printf("Enter any number: ");
    scanf("%d", &n);

    do
    {
        n = n / 10;
        count++;
    } while(n != 0);

    printf("Total number of digits: %d", count);

    return 0;
}