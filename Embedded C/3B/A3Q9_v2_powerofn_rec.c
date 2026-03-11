/* Program to find the power of N - using an recursive appraoach */
// Lalita Bari 260240130021 
// Vedanti Surve 260240130046 

#include<stdio.h>

int power(int , int);  //Functions declarations 

int main(void)
{
  
 printf("Enter number and power : ");   //Taking base and exponent input
 int num , pow; 
 scanf("%d %d", &num , &pow);
 
 int result = power(num,pow);  //Calling function to calculate power of given base 
 printf("\nResult = %d\n" , result);  
 
}
 
int power(int num , int pow)  //Function to calculate power
{
  int result=0; 
  if(pow == 0) 
  {
    return 1; 
  }
  else
      {
       result = num * power(num, pow - 1);
      }
 return result; 
}

