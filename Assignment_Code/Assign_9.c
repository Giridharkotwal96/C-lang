#include<stdio.h>
#include<string.h>

void main ()

{

    //Write a menu driven pgm to execute string handling function 

    


    // 1) strlen


    char str[30] ;
    int d ;

    printf("Enter the string == ");

    //scanf("%s",str);   // if we use this then length of string after space is not calculated 
    gets(str);       // if we use this then length of string after space is calculated

    d = strlen(str);

    printf("Length of string is == %d",d);

    printf("\n\n");

   
    // 2) strcpy

    char str1[30] ;
    char str2[30] ;
    printf("Enter the string to copy == ");
    gets(str1);     
    
    strcpy(str2 , str1);

    printf("String after copying == %s",str2);

    printf("\n\n");


    // 3) strcat

 
    char str4[30] ;
    char str5[30] ;

    printf("Enter the first string == ");
    gets(str4);

    printf("Enter the second string == ");
    gets(str5);

    strcat(str4 , str5);

    printf("String after concatenation == %s",str4);

    printf("\n\n");


     // 4) strcmp

    char str6[30] ;
    char str7[30] ;

    int d1 ;

    printf("Enter the first string == ");
    gets(str6);

    printf("Enter the second string == ");
    gets(str7);

    d1 = strcmp(str6 , str7);

    if (d1 == 0)
    {
        printf("Both strings are equal\n");
    }
    else if (d1 > 0)
    {
        printf("First string is greater than second string\n");
    }
    else
    {
        printf("Second string is greater than first string\n");
    }

    printf("\n\n");


    //  5) strrev

    char str8[30];
    

    printf("Enter the string to reverse == ");
    gets(str8);

    strrev(str8);

    printf("String after reversing == %s",str8);

    printf("\n\n");


    //  6) strlwr

    char str9[30];

    printf("Enter the string to convert into lower case == ");
    gets(str9);

    strlwr(str9);

    printf("The string in lower case == %s",str9);

    printf("\n\n");



    //  6) strupr

    char str10[30];

    printf("Enter the string to convert into upper case == ");
    gets(str10);

    strupr(str10);

    printf("The string in lower case == %s",str10);

    printf("\n\n");



}