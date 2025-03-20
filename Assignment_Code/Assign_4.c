#include<stdio.h>

void main()

{

// // Q1.WAP to check the number is positive or negative

// int g ;

// printf("Enter the number = ");
// scanf("%d",&g);

// if(g==0)
// {
// printf("The number is neutral");
// }
// else if(g>0)
// {
// printf("The number is positive");
// }
// else
// {
// printf("The number is negative");
// }

// // Q2. WAP to check given number is EVEN or ODD

// int h;

// printf("\nEnter the number =");
// scanf("%d",&h);

// if(h==0)
// {
// printf("The number is neutral");
// }
// else if(h%2==0)
// {
// printf("The number is EVEN");
// }
// else
// {
// printf("The number is ODD");
// }

// // Q3. WAP to check person eligiblitity for voting or not 

// int age;

// printf("\nEnter the age =");
// scanf("%d",&age);

// if(age>=18)
// {
// printf("Eligible for voting");
// }
// else
// {
// printf("Not eligible for voting");
// }

// // Q4. WAP to check character is vowel or consonant

// char ch ;

// printf("\nEnter the the character = ");
// scanf("%c",&ch);

// if(ch == 'a'|| ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' || ch == 'A'|| ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U')
// {
// printf("The character is vowel");
// }
// else
// {
// printf("The character is consonant");
// }

// // Q5. WAP to check give number is positive , negative , even , odd 

// int L ;

// printf("\nEnter the number = ");
// scanf("%d",&L);

// if(L==0)
// {
// printf("The number is neutral \n");
// }
// else if(L>0)
// {
// printf("The number is positive \n");
// }
// else
// {
// printf("The number is negative \n");
// }

// if(L==0)
// {
// printf("The number is neutral \n");
// }
// else if(L%2==0)
// {
// printf("The number is EVEN \n");
// }
// else
// {
// printf("The number is ODD \n");
// }

// // Q6.WAP to determine whether the input character is capital or small letter, digits , or special symbol

// char check ;

// printf("Enter the character = ");
// scanf("%c",&check);

// if(check >= 'A'&& check<='Z')
// {
// printf("The character is capital letter \n");    
// }
// else if(check >= 'a'&& check<='z')
// {
// printf("The given character is small letter \n");
// }
// else if(check>='0' && check<='9')
// {
// printf("The given character is digit \n");
// }
// else
// {
// printf("The give character is special symbol \n");
// }

// Q7. WAP to calculate class obtained bt student . Take  5 subjects marks from user . The class ia as per Following rules
// First class -- ptg >=60 and ptg<66
// Second class -- ptg >=40 and ptg<60
// Distinction -- ptg >=66
// Fail -- ptg <40

float EP , EM1 , EM , BEEE , CS , total , ptg;

printf("\nEnter the marks of EP = ");
scanf("%f",&EP); 

printf("\nEnter the marks of EM1 = ");
scanf("%f",&EM1);

printf("\nEnter the marks of EM = ");
scanf("%f",&EM);

printf("\nEnter the marks of BEEE = ");
scanf("%f",&BEEE);

printf("\nEnter the marks of CS = ");
scanf("%f",&CS);

total = (EP+EM1+EM+BEEE+CS)/500;

ptg = total*100;
printf("The percentage is = %f \n",ptg);

if(ptg>60 && ptg<66)
{
printf("Scored 1St class grade \n");
}
else if(ptg>40 && ptg<60)
{
printf("Scored 2nd class grade \n");
}
else if(ptg >=66)
{
printf("Scored Distinction grade \n");
}
else
{
printf("Fail \n");
}

}



