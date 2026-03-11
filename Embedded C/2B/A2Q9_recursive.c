/* Recursive sum of digits in a number */

#include <stdio.h>
int getCount(int);
int find_sum(int);

int main()
{
    int x;
    printf("Enter a number:");
    scanf("%d", &x);
   
    int result=find_sum(x);
   
    printf("The sum is %d\n", result);
    
    return 0;
}

int getCount(int n)
{
   int total_digits=0;
   while (n != 0)
    {
      n=n/10;
      total_digits++;
    }
    // print total_digits 
    
   return total_digits;
}

int find_sum(int n)
{
  int countOfDigits = getCount(n);
  int sum=0;
  //printf("%d\n", countOfDigits);
  
  for (int i=0; i<countOfDigits; i++)
  {
     sum += n%10;
     n /=10;
  }
  //printf("%d", sum);
 
  //number = number/10;

  if(sum < 10)
   {
     return sum;
   }
  else
   {
     find_sum(sum);
   }
 
}
























