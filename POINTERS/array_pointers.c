// Understand the basics of array pointers in C

// First code to describe Array pointer vs pointer to first element of an array
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int arr[5] = {1, 2, 3, 4, 5}; // Array of integers
    int *ptr = arr; // Pointer to the first element of the array
    int (*arr_ptr)[5] = &arr; // Pointer to the entire array  (array pointer)

    printf("Pointer to first element: %p\n", (void *)ptr); // Address of the first element
    printf("Pointer to entire array: %p\n", (void *)arr_ptr); // Address of the entire array
    printf("content of first element: %d\n", *ptr); // Value of the first element
    printf("contents of second element: %d\n", *ptr + 1); // Value of the second element
    printf("entire array: ");
    for (int i = 0; i < 5; i++) {
        printf("%d ", (*arr_ptr)[i]); // Accessing elements using array pointer
    }
    return 0;
}