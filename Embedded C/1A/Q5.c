/*Vedanti Surve  Write a C program to find the given year is a leap year or not. */

#include <stdio.h>

int main()
{
 int year;
 
 printf("Enter a year:");   //Enter the desired year
 scanf("%d", &year);
 
 if((year%4 == 0 && year%100 != 0) || (year%400 == 0))
 	{
 	printf("%d is a Leap year. \n", year);       //Print whether it is a Leap year 
	}
 else 
 	{
 	printf("%d is not a Leap year. \n", year);   /Print whether it is not a Leap year 
 	}
 return 0;
}
