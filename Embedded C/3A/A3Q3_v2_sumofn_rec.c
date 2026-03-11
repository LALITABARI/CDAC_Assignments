/* Write a program to find the sum of n numbers. */
/* Lalita Bari 260240130021 */
/* Vedanti Surve 260240130046 */

#include <stdio.h>
int total(int);

int main(void)
{
  int a, count;
  printf("Enter count:");
  scanf("%d", &count);
  
  a=total(count);
}

int total(int n)
{
    int i, sum;
    for (int i=0; i<n; i++)
     {
       sum=(n*(n+1)/2);   
     }
    return printf("Sum: %d\n", sum);
}









/* Write a program to find the sum of n numbers.

#include <stdio.h>
int main()
{
    int i, num, sum=0, count;
    printf("Enter total count\n");
    scanf("%d", &count);
    

    for (int i=0; i<count; i++)
     {
     sum=(count*(count+1)/2); 
       
     }
      printf("Sum: %d\n", sum);
        
 return 0;      
}   */    
