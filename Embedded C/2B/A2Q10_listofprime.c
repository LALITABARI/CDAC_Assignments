/* Print list of prime number */

#include <stdio.h>
int prime(int n, int i);   // n=number, m=divisior 
int printPrime(int n);
int main()
{
   int n;
      
   printf("Enter the limit:");
   scanf("%d", &n);
   
   printf("Enter the number up to %d are: \n", n);
   int Primes(n);
   
   return 0; 
}

int prime(int n, int i)
{
   if (i== 1)
   return 1;
   
   if (n%i == 0)
   
   return prime(n, i-1);
}
int printPrime(int n)
{
       if (n<2)
       { 
        return n;
       }
       printPrime(n-1);
       
       else if (prime(n, n/2))
       {
         printf("%d", n); 
       }
  return 0;
}

 
