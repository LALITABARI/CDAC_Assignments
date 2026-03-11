/* Implement the display and reverse display functions for integer array elements. */
/* Lalita Bari 260240130021 */
/* Vedanti Surve 260240130046 */

#include <stdio.h>
void display(int arr[], int size, int i);
void reverseArray(int arr[], int size, int i);
int a;
int main()
{
  int n;
  
  int i;
  
   printf("Enter the size of array%d:", n);  
   scanf("%d", &n);
   
   int arr[n];
   int size= sizeof(arr)/4; 
  
   for (i=0; i<n; i++)
   {
      printf("Enter a number:");  
      scanf("%d", &arr[i]);
   }
  
  display(arr, size, 0);
  reverseArray(arr, size, 0);
  return 0;
} 
 
void display (int arr[], int size, int i)
{
   // printf("%d & %d", i, size);
   
   if(i==size)
   {
      return;
   }
   else 
   {
    printf("Display:");
    printf("%d", arr[i]);
    printf("\n");
    display(arr, size, i+1);
   }
}

void reverseArray(int arr[], int size, int i)
{ 
   if (i==size)
   {
    return;
   }
   else 
   {      
     reverseArray(arr, size, i+1);
     printf("Reverse order:%d\n", arr[i]);
     
   }
   
}
