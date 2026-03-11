/* Program to convert decimal from Decimal number to Binary and Octal - using iterative appraoch */
// Lalita Bari 260240130021 
// Vedanti Surve 260240130046 

#include<stdio.h>
#define nl printf("\n");

void convertBinary(int);    //function 
void convertOctal(int value);
void countZeroOne(int, int);

int main()
{
	int num;  //Taking a number as input 
	printf("\nEnter number : ");
	scanf("%d", &num);

	convertBinary(num);  //Calling functions 
	convertOctal(num); 
	
	return 0;
}

void convertBinary(int value)   //Function- convert Decimal to binary 
{
	int remainder, i=0,arr[50] ={-1},j;
	int count1=0, count2 =0;
	int quotient = value;
	
	while(quotient != 0)
	{
		quotient = value/2;
		remainder = value%2;
		value = quotient;
		arr[i] = remainder;
		i++;
		
		if(remainder == 1)
			count1++;
		if(remainder == 0)
			count2++;
	
	}

	printf("Binary number is : ");
	for(int j=i-1; j>=0;j--)
	{
		printf("%d", arr[j]);
	}
	printf("\n");

}

void convertOctal(int value)  //Function to convert Decimal to Octal 
{
	int remainder, i=0,arr[50] ={-1},j;
	int count1=0, count2 =0;
	int quotient = value;
	
	while(quotient != 0)
	{
		quotient = value/8;
		remainder = value%8;
		value = quotient;
		arr[i] = remainder;
		i++;
		
		if(remainder == 1)
			count1++;
		if(remainder == 0)
			count2++;
	
	}

	printf("Octal number is : ");
	for(int j=i-1; j>=0;j--)
	{
		printf("%d", arr[j]);
	}
	printf("\n");
	
}

