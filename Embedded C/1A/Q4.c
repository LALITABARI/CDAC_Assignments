/*Vedanti Surve     Write a C program to find out given character is a vowel or not. */

#include <stdio.h>

int main()
{
	char ch;  

	printf("Enter a character:");   //Enter a charachter or alphabet
	scanf("%c", &ch);

	if (ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u'|| ch=='A' || ch=='E' || ch=='I' || ch=='O' || ch=='U')

	printf("It is a vowel.\n");     //Print whether it is a vowel
	
	else
	printf("It is not a vowel.\n");    //Print whether it is not a vowel
	
	return 0;
}	
