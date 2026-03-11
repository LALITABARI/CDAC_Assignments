/*Write a program to count the number of 1s or the number of 0s in a binary code using recursion.*/
// Lalita Bari 260240130021 
// Vedanti Surve 260240130046 

#include<stdio.h>

void countZerosOnes(int value);


int main()
{
	int num; 
	printf("\nEnter number to convert ");    //Print the inputted number
	scanf("%d", &num);
	countZerosOnes(num);           
	
	return 0;
}
void countZerosOnes(int value)  //Count zeros and Ones
{
	int remainder;
	int static count1=0, count2 =0;
	int quotient = value;
	if(quotient == 0)
	{
		printf("Number of zeros : %d", count2);
		printf("\nNumber of Ones : %d", count1);
		printf("\n");
		return;
	
	}
		
	quotient = value/2;
	remainder = value%2;
	
	if(remainder == 1)
		count1++;
	else if(remainder == 0)
		count2++;
	
	value = quotient;
	
	countZerosOnes(value);
	
}


