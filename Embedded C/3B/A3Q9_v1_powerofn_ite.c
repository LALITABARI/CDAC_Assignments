/* v1. Write a program to find the power of n. */
// Lalita Bari 260240130021 
// Vedanti Surve 260240130046 


#include<stdio.h>
int power(int, int);
int main()
{
    int digit, exponent;   
    printf("Enter the digit:");
    scanf("%d", &digit);
    
    printf("Enter the exponent:");
    scanf("%d", &exponent);
    
    power(digit, exponent);    
}

int power(int digit, int exponent)   //function declaration 
{
   int total=0;
   int temp=exponent;   
   while (temp>=1)
   {
      temp=exponent/digit;
      exponent=temp;
      total++;
   }
   printf("exponent is: %d", total-1);
}
 
