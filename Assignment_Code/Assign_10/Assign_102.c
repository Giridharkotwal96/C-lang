#include<stdio.h>

// WAP to find the cube of the number by call by value

void cube(int n)
{
    int c = n * n * n ;
    printf("\n\tCube = %d", c);
}

void main()

{
    int num ;
    printf("\n\tEnter the number == ");
    scanf("%d",&num);
    cube(num);
}