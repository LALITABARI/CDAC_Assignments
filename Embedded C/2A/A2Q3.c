/*Calculate the grade of the student based on marks in n subjects */

#include <stdio.h>
 int main()
 {
    int i, n, marks, total=0;
    float average;
    char  grade;

    printf("Enter the total number of subject:");
    scanf("%d", &n);
    

    for(i=0; i<n; i++)
     {
        printf("Enter marks for subject %d:", i);
	scanf("%d", &marks);
	total = total+marks; 
     }

      average=total/n;
      
    if (average>=90)
         {
           printf("The grade is 'O'\n");
         } 
    
    else 
          if (average>=80)
	   {
             printf("The grade is 'A'\n");
           } 
    else 
          if (average>=75)
	     {
               printf("The grade is 'B'\n");
            } 
    else 
          if (average>=50)
	    {
              printf("The grade is 'c'\n");
            } 
    else
          if (average>=40)
	    {
              printf("The grade is 'c'\n");
            } 
    else
	    {
              printf("The grade is 'F'\n");
            } 
    
    printf("total marks=%d\n", total);
    printf("average marks=%.2f\n", average);
     
 return 0; 
 }



