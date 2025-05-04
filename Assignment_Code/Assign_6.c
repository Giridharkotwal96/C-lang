#include<stdio.h>

void main()
{
    // WAP to print 1-10 in ascending Manner 

    int i ;
    for(i = 1 ; i <= 10 ; i ++ )
    {
        printf("%d\t" , i);
    }


    printf("\n\n");


        // WAP to print 1-10 in decending Manner 

        int j ;
        for(j = 10 ; j >= 1 ; j -- )
        {
            printf("%d\t" , j);

          
        }
        printf("\n\n");
    

        // WAP to display only even numbers between 1-20

        int k;
        for(k = 1 ; k<=20 ; k++)
        {

            if(k%2==0)
            {
                printf("%d\t" , k);
            }


        }

        printf("\n\n");


        // WAP to display multiplies of given number

        int n , l , multiple ;
        printf("\n\tEnter the number n ==");
        scanf("%d",&n);

        for( l = 1 ; l <= 10 ; l++)

        {

            multiple = n * l ;
            printf("%d\t",multiple);

        }

        printf("\n\n");



        // Wap to find the factorial of that number by take inpute from user
        
        int a , b , fact=1 ;

        printf("\n\tEnter the number a ==");
        scanf("%d",&a);

        for( b = 1 ; b <=a ; b++)
        {

            fact = fact*b ;
           

        }
    
        printf("\n\tThe factorial of %d is %d" , a , fact);

        printf("\n\n");



        // WAP to display Fibonacci series upto given position

        int g , h , t1 = 0 , t2 =1 , nxt_term ;

        printf("\n\tEnter the postion which you want in fibonacci series == ");
        scanf("%d",&g);

        printf("\n\t Fibonacci series : ");

        for( h = 1 ; h <= g ; h++)

        {


            printf("%d\t" , t1);
            nxt_term = t1 + t2 ;
            t1 = t2 ;
            t2 = nxt_term ;

        }

        printf("\n\n");


        // WAP to display sum of digits of given number 

        int o , original , sum = 0 , digit ;

        printf("\n\tEnter the number o ==");
        scanf("%d",&o);

        original = o ;

        for(; o != 0 ; o = o / 10 )

        {

            digit = o % 10 ;
            sum = sum + digit ;

        }

        printf("\n\t The sum of digits of %d is %d"  , original , sum);


        printf("\n\n");


        
        // WAP to calculate the sum of 1-50 & display it 
        
        int p , sum1 ;

        for( p = 1 ; p<=50 ;p++)

        {

            sum1 = sum1 + p ;


        }

        printf("\n\tThe sum of 1-50 is %d ", sum1);


        printf("\n\n");



        // WAP to display the give number is prime or not 

        int t, u, isPrime = 1; // isPrime is used as a flag

        printf("\n\tEnter the number == ");
        scanf("%d", &t);
    
        if (t <= 1) {
            // Numbers less than or equal to 1 are not prime
            printf("\n\tThe number %d is not a prime number.", t);
            return;
        }
    
        for (u = 2; u <= t / 2; u++) {
            if (t % u == 0) {
                isPrime = 0; // Set flag to 0 if t is divisible by u
                break; // Exit the loop as we found a divisor
            }
        }
    
        if (isPrime) {
            printf("\n\tThe number %d is a prime number.", t);
        } else {
            printf("\n\tThe number %d is not a prime number.", t);
        }


        printf("\n\n");




        // WAP to print the following patterns 


        // 1)

        int v , w ;

        for( v = 1 ; v<=4 ; v++)

        {

           for( w = 1 ; w <= v ; w++ )

           {
               printf("*\t");
           }

           printf("\n");

        }

        printf("\n\n");


        // 2)

        int n1 , m1 , x1 ;

        x1 = 1;

        for( n1 = 1 ; n1 <= 4 ; n1++)

        {
           for( m1 = 1 ; m1 <= n1 ; m1++)

           {
            printf("%d\t" , x1);
           }

            x1++ ;
            printf("\n");
        }


        printf("\n\n");


        // 3) 

        int a1 , b1 , c1 ;

        

        for ( a1 = 1 ;  a1 <= 4 ; a1 ++)

        {

            for(b1 = 1 ; b1 <= a1 ; b1++)
            {
                printf("%d\t", b1);

            }
            printf("\n");
        }


        printf("\n\n");


        // 4)


         int d , f ;

         for( d = 4 ; d>=1 ; d--)
 
         {
 
            for( f = 1 ; f <= d ; f++ )
 
            {
                printf("*\t");
            }
 
            printf("\n");
 
         }


         printf("\n\n");



    }