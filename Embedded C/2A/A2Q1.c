/* Implement a choice based airthmetic calculator by implementing function */

#include <stdio.h>

int add(int i, int j);
int sub(int i, int j);
int mult(int i, int j);
int div(int i, int j);

int main(void)
{
   int num1, num2, choice;
   int result=0;
  
   printf("\n Embedded Calculator\n");
     
   printf("Enter number 1:\n");
   scanf("%d", &num1);
   
   printf("Enter number 2:\n");
   scanf("%d", &num2);
   
   printf("Enter choice:\n 1.Addition\n 2.Subtraction\n 3.Multiply\n 4.Division\n 5.Exit\n");
   scanf("%d", &choice);
   
   switch(choice)
    {
     case 1: 
            result=add(num1,num2);
            printf("Addition=%d\n", result);
            break;
            
     case 2: 
            result=sub(num1, num2);
            printf("Subtraction=%d\n", result);
            break;  
             
     case 3: 
            result=mult(num1, num2);
            printf("Multiplication=%d\n", result);
            break;
            
     case 4: 
            result=div(num1, num2);
            printf("Division=%d\n", result);
            break;
        default:
        printf("Exiting...\n");
        
    }
}
   int add(int i, int j)
   {
     int add=0;
     add=i+j;
     return add;
   }

   int sub(int i, int j)
   {  
     int sub=0;
     sub=i-j;
     return sub; 
     
   }

   int mult(int i, int j)
   {
     int mult=1;
     mult=i*j;
     return mult;
   }

   int div(int i, int j)
   {
    int div=1;
     div=i/j;
     return div;
   
  
}
