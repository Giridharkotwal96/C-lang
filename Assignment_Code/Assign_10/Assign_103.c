#include<stdio.h>

// Write a program to Display Number is positive or Negative by Call by Value.

void check(int n)
{
    if(n>0)
    {
        printf("\n\tThe number is positive");
    }
    else if(n<0)
    {
        printf("\n\t The number is negative");
    }
    else{
        printf("\n\tThe number is zero");
    }
}

void main()
{
    int num ;
    printf("\n\tEnter the number == ");
    scanf("%d",&num);
    check(num);
}
    