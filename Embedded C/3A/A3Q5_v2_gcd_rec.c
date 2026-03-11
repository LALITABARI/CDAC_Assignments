/* Ver.2 Write a program to find the GCD of numbers. */
/* Lalita Bari 260240130021 */
/* Vedanti Surve 260240130046 */

#include <stdio.h>
int GCD (int , int);
int main()
{
  int num1, num2, result;
  
  printf("Enter two numbers: ");
  scanf("%d %d", &num1, &num2);
  
  result=GCD(num1, num2);
  
  printf("The GCD of %d and %d is:%d\n ", num1, num2, result);
  return 0;
}

int GCD(int a, int b)
{
  if (b==0)
  {
   return a;
  }
  return GCD(b, a%b);
              
}
