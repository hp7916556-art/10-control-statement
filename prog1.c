// Write a C program to print odd numbers from 1 to 10 using continue statement.
#include<stdio.h>
int main()
{
   for (int i = 0; i < 10; i++)
   {
    if (i % 2==0)
    {
        continue;
    }
    printf("%d",i);
   }
   

    return 0;
}