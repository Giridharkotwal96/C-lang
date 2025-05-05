#include<stdio.h>

 // Write a program to find the factorial of the number by call by value


 void factorial(int n)
 {
    int fact = 1;

    for (int i = 1; i <= n; i++) 
    {
        fact *= i;
    
    }
        printf("\n\tFactorial = %d", fact);
 }

 void main() 
 {
    int num;
    printf("\n\tEnter number: ");
    scanf("%d", &num);
    factorial(num);

 }