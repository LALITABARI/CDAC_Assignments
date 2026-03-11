/*Vedanti Surve   Write a C program for reversing 3 digit input number. */

#include <stdio.h>

int main()
{
	int num,a,b,c,reversed;

	printf("Enter a 3 digit number:");   //Printing to enter a 3 digit number
	scanf("%d", &num);

	a = num%10; 
	num = num/10;
	b = num%10;
	c = num/10;

	reversed = (a*100) + (b*10) + c;       //Reversed numbers

	printf("reversed number: %d", reversed);	//Print the numbers in reversed order
	

        return 0;
}






