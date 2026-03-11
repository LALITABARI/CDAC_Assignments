/* v2.Write a program to print the Fibonacci series. */
// Lalita Bari 260240130021 
// Vedanti Surve 260240130046 

#include <stdio.h>

int fibonacci(int);
int main()
{
   int value;
   printf("! Fibonacci Series !\n");
   
   printf("Enter the  Value:");  //Enter number 
   scanf("%d", &value);
   
   for (int i=0; i<value; i++)  //calculate fibonacci 
   {
     printf("%d\n", fibonacci(i));
   }
   printf("\n");
   
   return 0;
}   

int fibonacci(int n)  //function 
{
   if(n==0)
     return 0;
   
   else if (n==1)
       return 1;
      
     return fibonacci(n-1)+fibonacci(n-2);
    
} 


