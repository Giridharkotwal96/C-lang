#include<stdio.h>
void main()

{

//Q1. Write a program to Display Avg of 5 nos

float l,m,n,o,p,avg ;

printf("\nEnter 5 Numbers = ");
scanf("%f""%f""%f""%f""%f" ,&l,&m,&n,&o,&p);

avg = (l+m+n+o+p)/5;

printf("Avg of 5 No.s is = %f\n",avg);

//Q2. WAP to find volume of cube and display itS

int a ,vol ;

printf("Enter the value = ");
scanf("%d",&a);

vol = a*a*a ;

printf("Volume of cube = %d \n",vol);

//Q3. WAP to cal area and circumference of circle

float r, area, circum ;

printf("Enter the value of r = ");
scanf("%f",&r);

area = 3.141*r*r ;
printf("Area of circle  = %f\n", area);
circum = area * 2 ;
printf("Circumference of circle = %f\n",circum);


}