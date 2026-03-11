/* Programt to count 1's and 0's in a given number - using iterative approach*/
// Lalita Bari 260240130021 
// Vedanti Surve 260240130046 

#include <stdio.h>
#include <string.h>

int main(void) 
{   
    
    char binary[100];     
    int count1 = 0, count0 = 0;
    
    printf("Enter a binary code: ");  //taking binary code input as a string 
    scanf("%s", binary);

    for (int i = 0; i < strlen(binary); i++) //iterating through string to calculate 1's and 0's 
    {
        if (binary[i] == '1') 
        {
            count1++;
        } else if (binary[i] == '0') 
        {
            count0++;
        }
    }
    
    printf("Number of 1's = %d\n", count1); //Printing results 
    printf("Number of 0's = %d\n", count0);

    return 0;
}

