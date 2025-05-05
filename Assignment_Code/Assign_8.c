#include<stdio.h>


// use .\Assign_8.exe to run the pgm
void main()
{

    // WAP to accept and print the element of 2-D array


    int i, j, g[3][3];
    printf("Enter the elements of 2-D array:\n");
    for(i=0; i<3; i++)
    {
        for(j=0; j<3; j++)
        {
            scanf("%d", &g[i][j]);
        }
    }
    printf("The elements of 2-D array are:\n");
    for(i=0; i<3; i++)
    {
        for(j=0; j<3; j++)
        {
            printf("%d ", g[i][j]);
        }
        printf("\n");
    }



    //  WAP to perform addition of two 2-D array  

    int k , l , a[3][3] , b[3][3] , c[3][3] ;

    printf("Elements of 1st 2-D array  \n ");

    for( k = 0 ; k < 3 ; k++)

    {
        for( l = 0 ; l < 3 ; l++ )
        {
            printf("Enter the element a[%d][%d] = ", k , l );
            scanf("%d" , &a[k][l]);
        }

    }


    printf("Elements of 2nd 2-D array  \n ");

    for( k = 0 ; k < 3 ; k++)

    {
        for( l = 0 ; l < 3 ; l++ )
        {
            printf("Enter the element b[%d][%d] = ", k , l );
            scanf("%d" , &b[k][l]);
        }

    }

    printf("The sum of 1st and 2nd 2-D array is : \n ");

    for( k = 0 ; k < 3 ; k ++)

    {
        for( l = 0 ; l < 3 ; l++)
        {
            c[k][l] = a[k][l] + b[k][l] ;

            printf("%d " , c[k][l]);
        }

        printf("\t\n");


    }




}



