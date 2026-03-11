/* Implement a c program to print Fibonacci series*/

#include <stdio.h>

int main()
 
 {
   int i, n, first=0, sec=1, third;
   
   printf("! Fibonacci Series !\n");
   
   printf("Enter the  Value n:");
   scanf("%d", &n);
   
   for (i=1; i<=n; i++)
    {
       printf(" %d ", first);
       third=first+sec;
       first=sec;
       sec=third;
    }
   printf("\n");
   return 0;
 }
           
