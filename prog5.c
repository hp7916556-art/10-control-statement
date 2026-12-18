// Write a C program to print every third lowercase alphabet starting from 'a' using a for loop.
#include<stdio.h>
int main()
{
for (char ch = 'a'; ch <= 'z'; ch += 3)
{
    printf("%c \t" , ch);
}


    return 0;
}