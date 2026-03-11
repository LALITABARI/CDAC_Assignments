/*write a c program to check given number is prime or not*/

#include<stdio.h>

int main()

{
    int n, i, count=0;

    printf("Enter Number:\n");
    scanf("%d", &n);

    for(i=1; i<=n; i++)
    {
        if(n%i==0)	
        {
            count++ ;       
        } 
    }
     
        if(count<=2)
         {         
           printf("The given number is PRIME NUMBER\n");
         }
         
        else
        {    
           printf("The given is NOT PRIME NUMBER\n");
        }
        
        return 0;

}
