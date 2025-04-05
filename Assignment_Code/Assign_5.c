#include<stdio.h>
void main()

{

// WAP to do aithimetic operations  like addition , substraction , multiplication , division using switch case.


int x , j , k , sol ;

printf("\n\t 1) Perform the addition \n\t 2) Perform the Substraction \n\t 3) Perform the Multiplication \n\t 4) Perform the Division");

printf("\n\tEnter the choice =");
scanf("%d",&x);

switch(x) 
{
    case 1 : printf("\n\t Enter the value of j & k ==");
             scanf("%d""%d",&j ,&k);
             sol = j + k;

             printf("\n\tThe solution is = %d",sol);
             break;


             case 2 : printf("\n\t Enter the value of j & k ==");
             scanf("%d""%d",&j ,&k);
             sol = j - k;

             printf("\n\tThe solution is = %d",sol);
             break;


             case 3 : printf("\n\t Enter the value of j & k ==");
             scanf("%d""%d",&j ,&k);
             sol = j * k;

             printf("\n\tThe solution is = %d",sol);
             break;


             case 4 : printf("\n\t Enter the value of j & k ==");
             scanf("%d""%d",&j ,&k);
             sol = j / k;

             printf("\n\tThe solution is = %d",sol);
             break;

          
             default : printf("\n\tInvalid choice");


}

// Write a menu driven pgm to find are of square , area of rectangle , area of circle  using switch case.

int y , s , l , b , r , area ;
printf("\n\t 1) Area of Square , \n\t 2) Area of Rectangle , \n\t 3) Area of circle") ;


printf("\n\tEnter the choice == ");
scanf("%d",&y);

switch(y)

{

    case 1 : printf("\n\tEnter the value of s ==");
    scanf("%d",&s);

    area = s*s ;
    printf("\n\tThe area == %d",area);
    break;


    case 2 : printf("\n\tEnter the value of l & b  ==");
    scanf("%d" "%d",&l,&b);

    area = l * b ;
    printf("\n\tThe area == %d",area);
    break;

    
    case 3 : printf("\n\tEnter the value of r ==");
    scanf("%d",&r);

    area = 3.14*r*r ;
    printf("\n\tThe area == %d",area);
    break;

    default : printf("\n\tThis shapes area is not exist in this program") ;
    break;

}


// Write a menu driven pgm to check number is 1) positive or negative 2)even or odd

int z , o  ;

printf("\n\t 1) Check the number is positive or negative  \n\t 2) Check the number is even or odd") ;


printf("\n\t Enter the choice ==" );
scanf("%d",&z);

switch(z)
{
    case 1 : printf("\n\tEnter the Number ==");
    scanf("%d",&o);
    if(o==0)
    {
        printf("\n\tThe number is neutral");

    }
    else if(o>0)
    {
        printf("\n\tThe number is positive");
    }
    else{
        printf("\n\tThe number is negative");
    }

    break ;


    case 2 : printf("\n\tEnter the Number ==");
    scanf("%d",&o);
    if(o==0)
    {
        printf("\n\tThe number is neutral");

    }
    else if(o%2==0)
    {
        printf("\n\tThe number is even");
    }
    else{
        printf("\n\tThe number is odd");
    }

    break ;

    default : printf("\n\tInvalid choice") ;
    break ;
}

// Write a menu driven pgm to find 1) vol of cube and 2) vol of rectangle

int z1, s1 , l1 , b1 , h1 , vol ;

printf("\n\t 1) vol of cube \n\t 2) vol of rectangle");

printf("\n\tEnter the choice == ");
scanf("%d",&z1);

switch(z1)
{

    case 1 : printf("\n\tEnter the value of s ==");
             scanf("%d",&s1);

             vol = s1*s1*s1 ;

             printf("\n\tVol of cube is == %d", vol);
            
             break ;


     case 2 :printf("\n\tEnter the value of l , b & h ==");
             scanf("%d" "%d" "%d",&l1 , &b1 , &h1);

             vol = l1*b1*h1 ;

             printf("\n\tVol of rectangle is == %d", vol);
            
             break ;

            default : printf("\n\tInvalid choice") ;
            break ;


}    

// WAP to create a calculator by using switch case 


int choice, num1, num2;
float result;

    printf("\n\tCalculator Menu:");
    printf("\n\t1) Addition");
    printf("\n\t2) Subtraction");
    printf("\n\t3) Multiplication");
    printf("\n\t4) Division");
    printf("\n\tEnter your choice: ");
    scanf("%d", &choice);

    switch(choice) {
        case 1:
            printf("\n\tEnter two numbers: ");
            scanf("%d %d", &num1, &num2);
            result = num1 + num2;
            printf("\n\tThe result of addition is: %.2f", result);
            break;
        
            case 2:
            printf("\n\tEnter two numbers: ");
            scanf("%d %d", &num1, &num2);
            result = num1 - num2;
            printf("\n\tThe result of subtraction is: %.2f", result);
            break;

        case 3:
            printf("\n\tEnter two numbers: ");
            scanf("%d %d", &num1, &num2);
            result = num1 * num2;
            printf("\n\tThe result of multiplication is: %.2f", result);
            break;

        case 4:
            printf("\n\tEnter two numbers: ");
            scanf("%d %d", &num1, &num2);
            if (num2 == 0) {
                printf("\n\tDivision by zero is not allowed.");
            } else {
                result = (float)num1 / num2;
                printf("\n\tThe result of division is: %.2f", result);
            }
            break;

        default:
            printf("\n\tInvalid choice. Please try again.");
            break;
    }

}