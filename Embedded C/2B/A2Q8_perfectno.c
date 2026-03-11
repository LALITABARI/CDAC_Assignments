/* Find given number is perfect or not*/

#include <stdio.h>

int main()
{
  int num, i, sum=0;

  printf("Enter a number:");
  scanf("%d", &num);

  //Finding sum of proper divisors
  for(i=1; i<=num; i++)
    {
	if(num%i==0)
	{
	sum = sum +i;
	}
    }
   //printf("%d\n", sum);
   
   if(num==sum/2)
	printf("%d is a perfect number:", num);   //Print input number is perfect number
  else 
	printf("%d is not a perfect number:", num);    //Print input number is not a perfect number 
	
  return 0;
}
