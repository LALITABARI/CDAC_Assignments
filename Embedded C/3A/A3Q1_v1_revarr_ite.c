/* ver 1. Write a program to implement the display and reverse display functions for integer array elements. */
/* Lalita Bari 260240130021 */
/* Vedanti Surve 260240130046 */

#include <stdio.h>
void display(int arr[], int n);
void reverseArray(int arr[], int n);
int main()
{
    int n, i;
    printf("Enter the size of array: ");  // 1. Get the size of the array
    if (scanf("%d", &n) != 1) return 1; // Safety check

    int arr[n];

    for (i = 0; i < n; i++)   // 2. Input elements
     {
       printf("Enter number %d: ", i + 1);
       scanf("%d", &arr[i]);
     }
  
    display(arr, n);  //calling display func
    reverseArray(arr, n);  //calling reverse func
  	
    return 0;
} 

void display(int arr[], int n)
{
    printf("\nNormal Display: ");
    for (int i = 0; i<n; i++) 
    {
      printf("%d", arr[i]);  // 3. Display elements in normal order
    }

}

void reverseArray(int arr[], int n)
{   
    printf("\nReverse Display: "); 
    for (int i = n-1; i>=0; i--) 
    {
      printf("%d", arr[i]);  // 4. Display elements in reverse order
    }   
    printf("\n");
}

  
  

