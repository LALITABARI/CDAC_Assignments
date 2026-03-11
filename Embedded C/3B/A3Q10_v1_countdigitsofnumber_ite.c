/* Program to count digits of a number - using an iterative approach */
// Lalita Bari 260240130021 
// Vedanti Surve 260240130046

#include<stdio.h>

int total(int );  //function 

int main(void)
{
 int num; 
 printf("Enter number : ");  
 scanf("%d",&num);
 printf("Total digits in %d = %d\n", num , total(num));
}

int total(int x)  //count digits of an number 
{
    if (x == 0)return 1;
    int total = 0;
    while (x > 0)
    {
     total++; 
     x /= 10;
    }
    return total; 
}

