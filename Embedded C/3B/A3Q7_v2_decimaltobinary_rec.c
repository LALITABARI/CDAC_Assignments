/* program for number format conversion (decimal , binary , octal) - using a recursive approach */
// Lalita Bari 260240130021 
// Vedanti Surve 260240130046 

#include<stdio.h>
#define nl printf("\n");

void decToBinary(int );   //Functions declaration
void decToOctal(int ); 
int getCount(int ); 

int main(void)
{
 
   int num;   //Taking number as input to convert
   printf("Enter number :"); 
   scanf("%d", &num);
 
   printf("Binary = ");decToBinary(num);nl
   printf("Octal = ");decToOctal(num);nl 
} 
 
int getCount(int x)   //Function to count digits in a number
{
   int count=0;
   while(x!=0)
  {
    x/10; 
    count++;
  }
 return count; 
}

void decToBinary(int x)   //Function to convert Decimal format number to binary 
{
 if(x>1)
 {
  decToBinary(x/2);
 }
 printf("%d",x%2);
}

void decToOctal(int x)    //Function to convert Decimal format number to octal
{
 if(x>1)
 {
  decToOctal(x/8);
 }
 printf("%d",x%8);
}

