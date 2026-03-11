/* v1.Write a program to print the Fibonacci series. */
// Lalita Bari 260240130021 
// Vedanti Surve 260240130046 

#include <stdio.h>
int fibonacci(int N);
int main()
{
   int n;
   
   printf("! Fibonacci Series !\n");
   
   printf("Enter the  Value n:");   //Enter numbers
   scanf("%d", &n);
   
  fibonacci(n);
}   

int fibonacci(int N)   //function 
{
   int a=0, b=1, c;
   printf("%d",a);
   printf("%d",b);
   
   for (int i=0; i<=N; i++)  // calculate fibonacci
   
    {
       c=a+b;
       printf(" %d ", c);
       a=b;
       b=c;
    }
   printf("\n");
   return 0;
}
           
