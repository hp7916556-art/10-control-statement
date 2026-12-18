// Write a C program to print the factorial of a number N using a for loop
#include<stdio.h>
int main()
{
  int n,fact=1;
  printf("enter the n number:");
  scanf("%d",&n);

  for (int i = 1; i <= n; i++)
  {
    fact= fact * i;

  }
   printf("the factorial is: %d" ,fact);
    return 0 ;

}