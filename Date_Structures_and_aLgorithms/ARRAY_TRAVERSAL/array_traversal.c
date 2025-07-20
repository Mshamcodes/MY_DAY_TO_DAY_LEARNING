// Understanding array traversal in C 

#include <stdio.h>
#include <stdlib.h>

// Example for array traversal in C
// Objective:
// Write a function to perform linear search in an array
void array_traversal(int arr[], int size, int target)
{
    for (int i = 0; i < size; i++)
    {
        if (arr[i] == target)
        {
            printf("Element %d found at index %d\n", target, i);
            return;
        }
    }
    printf("Element %d not found in the array\n", target);
}

int main()
{
    int my_arr[5] = {1,2,3,4,5};
    int n_size = sizeof(my_arr)/sizeof(my_arr[0]);

    printf("The size of the array is: %d\n", n_size);

    // Traversing the array using linear traversal
    for(int i = 0; i < n_size; i++)
    {
        printf("Array linear traversal - The value of the array at index %d is: %d\n", i, my_arr[i]);
    }
    printf("\n");

    // Traversing the array using reverse traversal
    for(int i = n_size - 1; i >= 0; i--)
    {
        printf("Array reverse traversal - The value of the array at index %d is: %d\n", i, my_arr[i]);
    }

    printf("\n");
    // Call the array traversal function to find the element 4
    array_traversal(my_arr, n_size, 4); // Call the array traversal function to find the element 4
    return 0;

}