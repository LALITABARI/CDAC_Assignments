/* Program to count digits of a number - using a recursive approach 
Lalita Bari 260240130021 
Vedanti Surve 260240130046
*/

#include <stdio.h>
int count(int x);  //function 

int main(void) 
{
    int num;
    printf("Enter number: ");
    scanf("%d", &num);
    
    int total = count(num); //function 
    printf("Total digits in %d: %d\n",num, total);
    
    return 0;
}

int count(int x)  //Function to count digits 
{
    if (x==0)
    {
      return 0;
    }
    return 1 + count(x / 10);
}

