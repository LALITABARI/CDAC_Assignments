/*Vedanti Surve    Write a C program to print the following pattern:
    1
   222
  33333
 4444444
555555555 */

#include<stdio.h>
int main()
{ 
	int total_rows = 5;
	int row, space, symbol;
	for(row=1; row<=(total_rows); row++)
	{
		for(space=1; space<=(total_rows-row); space++)
		{
			printf(" ");
		}
		for(symbol=1; symbol<=((2*row)-1); symbol++)
		{
			printf("%d",row);
		}
		printf("\n");
	}
	return 0;
}
