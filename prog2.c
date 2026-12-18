// Write a C program to print the multiplication table of a given number using a for loop.
#include<stdio.h>
int main()
{
 int n;
 printf("Enter the n number:");
 scanf("%d",&n);

 for (int i = 1; i <=10; i++)
 {
    printf("\n %d X %d=%d",n,i,n*i );
 }
 
    return 0;
}