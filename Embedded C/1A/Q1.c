/*Vedanti Surve    Write a C program to swap 2 numbers without using third number.Used Bitwise XOR method.*/

#include <stdio.h>

int main()
{
 int a,b;
 
//Entered 2 numbers
 printf("Enter two numbers:");   
 scanf("%d %d",&a, &b);

a = a^b;
b = a^b;
a = a^b;

//Printing numbers after swapping
  printf("After swapping:\n");
  printf("a=%d\n b=%d\n", a,b);

  return 0;
}

