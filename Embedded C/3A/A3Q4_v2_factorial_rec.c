/* Ver 2. Write a program to find the factorial of n. */
/* Lalita Bari 260240130021 */
/* Vedanti Surve 260240130046 */

#include<stdio.h>
int fact(int n);
int main(void)
{
    int num;
    
    printf("Enter a number:");
    scanf("%d", &num);
     
    int a = fact(num); 
    printf("%d", a);   
}

int fact(int n)
{   
  if (n>1)
  {
   return (n*fact(n-1));
  }
  else 
    {
      return n;
    }
  	
}
