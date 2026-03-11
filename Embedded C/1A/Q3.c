/*Vedanti Surve     Write a C code program to find out biggest of 3 input numbers.*/

#include <stdio.h>

int main()
{	
	int a,b,c;

	printf("Enter the first number:");   //Enter the first number
	scanf("%d",&a);

	printf("Enter the second number:");  //Enter the second number
	scanf("%d",&b);

	printf("Enter the third number:");   //Enter the third number
	scanf("%d",&c);

	if(a>b && a>c) 
        {
		printf("%d is Biggest Number.",a);   //Print the Biggest Number
	}
	
	else if(b>a && b>c)
	{
		printf("%d is Biggest Number.",b);   //Print the Biggest Number
	}
	else if(c>a && c>b)
	{
		printf("%d is Biggest Number.",c);   //Print the Biggest Number
	}
	return 0;
}
		

