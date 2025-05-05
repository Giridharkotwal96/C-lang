#include<stdio.h>

// WAP to find the area of circle by call by value 


void area(float r)

{
   float a = 3.14 * r * r;
   printf("Area = %f", a);
}

void main() {
   float radius;
   printf("Enter radius: ");
   scanf("%f", &radius);
   area(radius);
   
}


