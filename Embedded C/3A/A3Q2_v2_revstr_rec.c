/* Ver.2 Write a program to implement the display and reverse display functions for a string. */	
/* Lalita Bari 260240130021 */
/* Vedanti Surve 260240130046 */

#include <stdio.h>
int display(char str[],int len, int n);
int rev_display(char str[],int len, int n);

int main()
{
  int len, n=0;
  char str[100];  //100 is element count 
  printf("Enter the String :");
  scanf("%[^\n]", str);
  
  printf("The Display string is:");
  while(str[len]!='\0')
  {
     printf("%c",str[n]);
     len++ ;
     n++;		
  }  
  display(str,len, 0);              
  rev_display(str,len, 0);    
        
}

int display(char str[],int len, int n)    //Display function 
{
   if (n>len-1);    //end string
   {
     printf("\nReverse string is:");    
     return 0;
   }
   
   display(str,len,n+1);       //recursive 

}

int rev_display(char str[],int len, int n)   //Reverse function 
{  
    
  if (str[n]=='\0')   //reverse string
  { 
     return 0;
  }
  else
  {
     rev_display(str,len,n+1);   
     printf("%c",str[n]);
   }
}












