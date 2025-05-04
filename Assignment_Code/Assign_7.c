#include<stdio.h>

void main()

{

    // WAP to accept and print the element of 1-D array .


    int array[50] , n , i ;

    printf("Enter the number of elements in the array == ");
    scanf("%d",&n);

    printf("Enter %d elements == \n", n);
    for( i = 0 ; i < n ; i++)

    {
        scanf("%d",&array[i]);
    }

    printf("The elements of array are == \n");
    for( i = 0 ; i < n ; i++ )

    {
        printf("%d\t" , array[i]);
    }

    printf("\n\n");


        // WAP to Add the two 1-D Array and store into the third Array .

        int arr_1[5] ; 
        int arr_2[5] ;
        int add_arr[5] ;
        int j ;

        printf("\n\tThe 1st 1-D Array is \n ");
        for( j = 0 ; j < 5 ; j++)

        {
            printf("\n\t Enter the value of arr_1[%d] == ");
            scanf("%d",&arr_1[j]);
        }


        printf("\n\tThe 2nd 1-D Array is \n ");
        for( j = 0 ; j < 5 ; j++)

        {
            printf("\n\t Enter the value of arr_2[%d] == ");
            scanf("%d",&arr_2[j]);
        }

        for( j = 0 ; j < 5 ; j++)

        {
            add_arr[j] = arr_1[j] + arr_2[j] ;

            // printf("\n\t The addition of array is == %d \n\t" ,add_arr[j]);
        }

        
        for( j = 0 ; j < 5 ; j++)

        {
             printf("\n\t The addition of array is == %d \n\t" ,add_arr[j]);
        }

        printf("\n\n");

        // WAP to find the largest and smallest element of 1-D Array .

        int arr[5] , k , largest , smallest ;
        printf("\n\t Enter the 5 elements of array  \n ");

        for( k = 0 ; k < 5 ; k++)
        {
            printf("\n\t Enter the value of arr[%d] == ",k);
            scanf("%d",&arr[k]);
        }

        largest = arr[0] ;
        smallest = arr[0] ;

        for( k = 0 ; k < 5 ; k++)
        {
            if( arr[k] > largest )
            {
                largest = arr[k] ;
            }
            if( arr[k] < smallest )
            {
                smallest = arr[k] ;
            }
        }

        printf("\n\t The largest element of array is == %d \n\t",largest);

        printf("\n\t The smallest element of array is == %d \n\t",smallest);

        printf("\n\n");
 }