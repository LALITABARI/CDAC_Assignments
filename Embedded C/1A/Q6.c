/* Vedanti Surve    Write a C program to find out sum and average of n numbers. */

#include <stdio.h>
int main()
{
	int n,i;
	float num, sum = 0,average;
	
	printf("How many numbers?");   //Print the numbers
	scanf("%d", &n);
	
	for(i=1; i<=n; i++)
	{
	printf("Enter the number %d",i);    //Enter the numbers
	scanf("%f", &num);
	sum += num;         //Sum of the numbers
	}

	average = sum/n;       //Average of the numbers
	
	printf("Sum = %.2f\n",sum);        //Print the sum of the numbers
	printf("Average = %.2f\n",average);    //Print the average of the numbers

return 0;
}	
