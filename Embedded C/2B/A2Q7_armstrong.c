/* Implement a c program to check given no. is armstrong or not */

#include <stdio.h>
#include <math.h>
void armstrong(int);

int main()
 {
  int a;
  printf("Enter the value to find number is armstrong or not: ");
  scanf("%d", &a);
  armstrong(a);
  return 0;
 }

//Function for armstrong number
void armstrong(int x)
{
	int y=x;
	int ls;
	int count = 0;
	int arm = 0;

 while(x>0)
	{
	ls=x%10;
	x=x/10;
	count ++;
	}

 x=y;
 int power= count;

 while(count>0)
	{
	ls=x%10;
	x=x/10;
	arm += (int)pow(ls, power);
	count--;
	}
 if(y == arm)
	{
	printf("The given number is a armstrong\n");
	}
 else
	{
	printf("The given number is not a armstrong\n");
	}
 
}
