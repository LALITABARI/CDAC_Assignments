/* Write a C program to find factorial of a n. */
/* Lalita Bari 260240130021 */
/* Vedanti Surve 260240130046 */

#include <stdio.h>
int main()
{
	int i,n;
	int fact=1;
	printf("Enter a number:");    //Print the entered number
	scanf("%d", &n);
	
	for(int i=1; i<=n; i++)      //Factorial Calculation
	{
	fact = fact*i;      //Factorial Calculation
	}
	printf("Factorial: %d\n", fact);    //Print the Factorial result
return 0;
}
