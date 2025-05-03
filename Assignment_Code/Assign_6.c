#include<stdio.h>

void main()
{
    // // WAP to print 1-10 in ascending Manner 

    // int i ;
    // for(i = 1 ; i <= 10 ; i ++ )
    // {
    //     printf("%d" , i);
    // }


        // // WAP to print 1-10 in decending Manner 

        // int j ;
        // for(j = 10 ; j >= 1 ; j -- )
        // {
        //     printf("%d\t" , j);
        // }

    

        // // WAP to display only even numbers between 1-20

        // int k;
        // for(k = 1 ; k<=20 ; k++)
        // {

        //     if(k%2==0)
        //     {
        //         printf("%d\t" , k);
        //     }


        // }


        // // WAP to display multiplies of given number

        // int n , l , multiple ;
        // printf("\n\tEnter the number n ==");
        // scanf("%d",&n);

        // for( l = 1 ; l <= 10 ; l++)

        // {

        //     multiple = n * l ;
        //     printf("%d\t",multiple);

        // }



        // Wap to find the factorial of that number by take inpute from user
        
        int a , b , fact=1 ;

        printf("\n\tEnter the number a ==");
        scanf("%d",&a);

        for( b = 1 ; b <=a ; b++)
        {

            fact = fact*b ;
           

        }
    
        printf("The factorial of %d is %d" , a , fact);
}