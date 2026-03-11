/*Write a program to implement the display and reverse display functions for a string.*/
/* Lalita Bari 260240130021 */
/* Vedanti Surve 260240130046 */

#include <stdio.h>
int display(char str[]);
int rev_display(char str[], int len);
int len;
int main()
{
  int len=0;     //take the length 
  char str[100];  //100 is element count 
  printf("Enter the String : ");
  scanf("%[^\n]", str);
  
  while(str[len] !='\0')    //to calculate string value 
  {
    len++ ;
  }
  
  printf("The length is %d\n",len);
  display(str);              //function calling 
  rev_display(str,len);      //function calling
}

int display(char str[])    //Display string 
{
   printf("The Display String is : %s\n",str);
   return 0;
}

int rev_display(char str[], int len)   //Reverse string 
{
   int k;
   for(int i=0;i<len/2;i++)    
   {
      k = str[i];
      str[i]= str[len -i - 1];
      str[len-i-1]=k;
   }
   printf("The Reverse String is : %s \n",str);
   
return 0;
}
