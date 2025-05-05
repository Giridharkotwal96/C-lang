#include<stdio.h>

// Write a program to perform Swapping of Two Numbers by Call by Value.

void swap(int a , int b) 
{
    int help ;

    help = a ;
    a = b ;
    b = help ;

    printf("After swapping a = %d and b = %d", a , b);
}

void main()
{
    int num1 , num2 ;
    printf("Enter the numbers == ");
    scanf("%d %d", &num1 , &num2);

    swap(num1 , num2);
}