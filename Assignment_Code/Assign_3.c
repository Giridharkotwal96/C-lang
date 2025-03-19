#include<stdio.h>

void main()

{

// Q1. WAP to display the max no. from the 3 no.s

// int x,y,z ;

// printf("Enter the number = ");
// scanf("%d" "%d" "%d" , &x , &y , &z);

// if(x>y && x>z)
// {

// printf("The max number is x = %d\n",x);


// }
// else if(y>z)
// {

// printf("The max number is y = %d\n",y);

// }
// else{

// printf("The max number is z = %d\n",z);

// }


// Q2. WAP to find the smallest of two numbers using ternary operators also with conditional operators

// int a , b ;

// printf("Enter the two numbers = ");
// scanf("%d" "%d", &a , &b);

// (a<b) ? printf("The smallest number is a = %d\n",a) : printf("The smallest number is b = %d\n",b);

// if (a>b)
// {

// printf("The smallest number is b = %d\n",b);

// }
// else
// {
//     printf("The smallest number is a = %d\n",a);
// }

// Q3. WAP to ask temp in farhenheit and display it into celcius

// float f , c  ;

// printf("Enter the temperature in farhenheit = ");
// scanf("%f" , &f);

// c = ( f - 32)* 5 / 9 ;

// printf("The temperature in celcius =%f\n" ,c);

// Q4. WAP to swap values of two variables with and without using third variable

// with variable

int p, q, r ;

printf("Enter the two numbers = ");
scanf("%d" "%d" , &p , &q);

r=p ;
p=q ;
q=r ;

printf("The numbers after swapping are p = %d and q = %d\n",p,q);

//without variable

int s , t ;

printf("Enter the two numbers = ");
scanf("%d" "%d" , &s , &t);

s = s + t ;
t = s - t ;
s = s - t ;

printf("The numbers after swapping are s = %d and t = %d\n",s,t);

}