// Write a program to delete an element in an array at a given position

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

// Function to delete an element in an array at a given position
int index_delete(int arr[], int size, int index)
{
    // Check if the position is valid
    if (index >= size || index < 0)
    {
        printf("Out of bounds so deletion is not possible\n");
        return -1;
    }

    for (int i = index; i < size - 1; i++)
    {
        arr[i] = arr[i + 1];                    // Shift elements to the left
    }

}

int main()
{
    int my_arr[5] = {10, 12, 13, 14, 45};                                   // Declare an array of integers
    int n_size = sizeof(my_arr)/sizeof(my_arr[0]);                           // Size of the array
    
    // Display the original array
    display_arr(my_arr, n_size);

    // Insert an element at a given position
    index_delete(my_arr, n_size, 3);            // Try to delete element at index 3

    n_size--;                                   // Decrease the size of the array

    // Display the updated array
    display_arr(my_arr, n_size);

    return 0;
}