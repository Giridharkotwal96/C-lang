#include<stdio.h>

// Write a program to check number is even or odd by Call by Value

void check(int n)
{
    if( n == 0)
    {
        printf(" \n\t The number is zero ");
    }
    else if( n %2 == 0)
    {
        printf("\n\t The number is even ");
    }
    else{
        printf("\n\t The number is odd ");
    }
}

void main()
{
    int num ;

    printf("\n\t Enter the number == ");
    scanf("%d" , &num);

    check(num);


}