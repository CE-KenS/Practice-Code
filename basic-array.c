/*
Date: 04.02.2026
Author: Ken Sutter
Program: basic_array
Description: Basic array creation and manipulation
*/

#include <stdio.h>



int main(void)
{
    //initialize values and array
    int basic_array[5];
    int basic_sum = 0;
    


    //take user input for array and print
    for (int i = 0; i < 5; i++)
    {
        printf("Enter number %d: ", i);
        scanf("%d", &basic_array[i]); 
    }
   
    //print array
    for (int i = 0; i < 5; i++)
    {
        printf("Numbers in the array [%d] = %d\n", i, basic_array[i]);
    }

    //take sum of array
    for (int i = 0; i < 5; i++)
    {
        basic_sum += basic_array[i];
        
    }
    
    printf("Sum of numbers in the array = %d\n", basic_sum);
    
    int max = basic_array[0];
    int min = basic_array[0];

    //find max value of array
    for (int i = 1; i < 5; i++)
    {
        if (basic_array[i] > max)
        {
            max = basic_array[i];  
        }
    }
    
    printf("Max = %d\n", max);
    
    //find min value of array
    for (int i = 1; i < 5; i++)
    {
         if (basic_array[i] < min)
        {
            min = basic_array[i];
        }
    }

    printf("Min = %d\n", min);

    return 0;
}