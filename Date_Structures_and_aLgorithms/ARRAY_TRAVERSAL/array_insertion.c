// Write a program to insert an element in an array at a given position

#include <stdio.h>
#include <stdlib.h>

// Function to insert an element in an array at a given position
void display_arr(int arr[], int size)
{
    printf("The contents of the array are: ");
    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

// Function to insert an element in an array at a given position
int index_insert(int arr[], int size, int element, int capacity, int index)
{
    // Check if the position is valid
    if (size >= capacity || index > size || index < 0)
    {
        printf("Out of bounds so insertion is not possible\n");
        return -1;
    }

    for (int i = size - 1; i >= index; i--)
    {
        arr[i + 1] = arr[i];                    // Shift elements to the right
    }
    arr[index] = element;                       // Insert the new element
    return 1;
}

int main()
{
    int my_arr[50] = {10, 12, 13, 14, 45};      // Declare an array of integers
    int n_size = 5;                             // Size of the array
    
    // Display the original array
    display_arr(my_arr, n_size);

    // Insert an element at a given position
    int result = index_insert(my_arr, n_size, 77, 50, 2); // Try to insert 77 at index 2

    if (result == 1) 
    {
        n_size++;                               // Increase the size only if insertion was successful
        // Display the updated array
        display_arr(my_arr, n_size);
    }
    // n_size++;                                // Increase the size of the array

    // // Display the updated array
    // display_arr(my_arr, n_size);

    return 0;
}