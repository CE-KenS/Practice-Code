/*
Date: 04.03.2026
Author: Ken Sutter
Program: intermediate_array
Description: Intermediate array creation and manipulation. Pointer basics as well.
*/

#include <stdio.h>


//function declerations
int sum_array(int array[], int len);
int sum_array_ptr(int *array, int len);
void dub_array_values(int array[], int len);
void swap(int *a, int *b);
void reverse_array(int array[], int len);
void print_array_ptr(int *array, int len);
void print_array_add(int *array, int len);
int max_ptr(int *array, int len);

int main(void) 
{
    int array[5] = {1, 2, 3, 4, 5};
    
    printf("The array values = ");
    for (int i = 0; i < 5; i++)
    {
        printf("%d ", array[i]);
    }
    printf("\n");
    
    int sum = sum_array(array, 5);
    printf("The sum of the array is: %d\n", sum);

    int sum_ptr = sum_array_ptr(array, 5);
    printf("The sum of the array using pointer is: %d\n", sum_ptr);
    
    dub_array_values(array, 5);

    printf("Doubled array values = ");
    for (int i = 0; i < 5; i++)
    {
        printf("%d ", array[i]);
    }
    printf("\n");

    printf("The array after swap of values in array 0 and 4 = ");
    swap(&array[0], &array[4]);
    for (int i = 0; i < 5; i++)
    {
        printf("%d ", array[i]);
    }
    printf("\n");

    printf("the array after reversing values = ");
    reverse_array(array, 5);
    for (int i = 0; i < 5; i++)
    {
        printf("%d ", array[i]);
    }
    printf("\n");

    printf("The values of the array using pointers: ");
    print_array_ptr(array, 5);
    

    printf("The addresses of each array element = ");
    print_array_add(array, 5);
    printf("\n");
    
    
    int max = max_ptr(array, 5);
    printf("max value with pointer = %d", max);
    printf("\n");
    


    return 0;
}


// functions
int sum_array(int array[], int len) 
{
    int sum = 0;
    for (int i = 0; i < len; i++) 
    {
        sum += array[i];
    }
    return sum;
}

int sum_array_ptr(int *array, int len) 
{
    int sum = 0;
    for (int i = 0; i < len; i++) 
    {
        sum += *(array + i);
    }
    return sum;
}

void dub_array_values(int array[], int len)
{
    for (int i = 0; i < len; i++)
    {
        array[i] = array[i] * 2;
    }
}

void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

void reverse_array(int array[], int len)
{
    for (int i = 0; i < len / 2; i++)
    {
        swap(&array[i], &array[len - i - 1]);
    }

}

void print_array_ptr(int *array, int len)
{
    int *ptr = array;

    for (int i = 0; i < len; i++)
    {
        printf("%d ", *ptr);
        ptr++;
    }
    printf("\n");
}

void print_array_add(int *array, int len)
{
    int *ptr = array;

    for (int i = 0; i < len; i++)
    {
        printf("%p ", ptr);
        ptr++;
    }
}

int max_ptr(int *array, int len)
{
    int *ptr = array;
    int max = array[0];
    for (int i = 0; i < len; i++)
    {
        if (max < *ptr)
        {
        max = *ptr;
        }
        ptr++;
    }
    return max;
}