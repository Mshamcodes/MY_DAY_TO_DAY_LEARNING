// Array of function pointers example

#include <stdio.h>
#include <stdlib.h>

// Access the array using the function pointer

void print_array(int *arr, int size) 
{
    printf("The contents of array are: ");
    for (int i = 0; i < size; i++) 
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

// find the size of the array passed to the function
void find_size(int (*arr)[5])
{
    printf("The size of the array is: %d\n", sizeof(*arr));
}

int main()
{
    int arr[5] = {1, 2, 3, 4, 5}; // Array of integers
    int size = sizeof(arr) / sizeof(arr[0]); // Size of the array

    // Function pointer to print the array
    void (*func_ptr)(int *, int) = print_array;

    // Call the function using the function pointer
    func_ptr(arr, size);


    // int (*ptr)[5] = &arr; // Pointer to an array of 5 integers
    // print_array(*ptr, size); // Dereference the pointer to get the array

    find_size(&arr); // Call the function to find the size of the array

    // Optional: Print the size of the pointer and the array
    // printf("Size of pointer to array: %zu bytes\n", sizeof(ptr)); // Size of pointer to array

    return 0;
}
