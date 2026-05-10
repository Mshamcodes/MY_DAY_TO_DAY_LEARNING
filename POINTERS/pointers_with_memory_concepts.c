// Understand the concept of pointers in C with memory concepts

// Program to check if memory is allocated using malloc 

#include <stdio.h>
#include <stdlib.h>

void main()
{
    int *ptr = (int *)malloc(sizeof(int)); // Allocate memory for an integer
    // Simulate memory allocation failure
    if (ptr == NULL) // Check if memory allocation was successful
    {
        printf("Memory allocation failed\n");
        return;
    }  
    *ptr = 10; // Assign value to allocated memory
    printf("Value: %d\n", *ptr); // Print value
    
    free(ptr); // Free allocated memory
    ptr = NULL; // Set pointer to NULL to avoid dangling pointer
    if(ptr == NULL) // Check if pointer is NULL
    {
        printf("Pointer is NULL\n");
    }
    else
    {
        printf("Pointer is not NULL\n");
    }
    
}