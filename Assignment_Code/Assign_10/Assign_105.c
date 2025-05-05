#include<stdio.h>

// Write a program to Calculate percentage of five Subject by Call by Value.

void sub_ptg(float total_ptg)

{
    float ptg = (total_ptg / 500) * 100 ;
    printf("\n\tPercentage = %f", ptg);
}


void main()
{
    int sub1 , sub2 , sub3 , sub4 , sub5 ;
    float total_ptg ;


    //printf("\n\tEnter the marks of 5 subject == ");
    //scanf("%d %d %d %d %d " , &sub1 , &sub2 , &sub3 , &sub4 , &sub5); by using this it demand 6 inputs 

    printf("\n\t Enter the mark of sub1 == ");
    scanf("%d",&sub1);

    printf("\n\t Enter the mark of sub2 == ");
    scanf("%d",&sub2);

    printf("\n\t Enter the mark of sub3 == ");
    scanf("%d",&sub3);

    printf("\n\t Enter the mark of sub4 == ");
    scanf("%d",&sub4);

    printf("\n\t Enter the mark of sub5 == ");
    scanf("%d",&sub5);
    

    total_ptg = sub1 + sub2 + sub3 + sub4 + sub5 ;
    printf("\n\tTotal marks = %f", total_ptg);
    sub_ptg(total_ptg);

}
