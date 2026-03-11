/*Find GCD of numbers*/
/* Lalita Bari 260240130021 */
/* Vedanti Surve 260240130046 */

#include <stdio.h>

int main ()
  {
     int a, b, temp, num1, num2, gcd;

     printf("Enter two numbers: ");
     scanf("%d %d", &num1, &num2);

     a=num1;
     b=num2;

     while (b!=0)
     {
       temp=b;
       b=a%b;
       a=temp;
     }

     gcd=a;

     printf("gcd:%d\n", gcd);

  return 0; 
  
  }

