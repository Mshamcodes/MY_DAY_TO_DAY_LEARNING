// Write a program to perform binary search in an array

#include <stdio.h>
#include <stdlib.h>

// Function to perform binary search in an array
int binary_search(int arr[], int size, int target)
{
    int low = 0; // Initialize low index
    int high = size - 1; // Initialize high index
    int mid; // Initialize mid index

    // logic for binary search
    // keep searching until low index and high index converges
    while (low <= high)
    {
        mid = (low + high) / 2;             // Calculate mid index
        if (arr[mid] == target)
        {
            return mid;                     // Element found
        }
        else if (arr[mid] < target)
        {
            low = mid + 1;                  // Search in the right half
        }
        else
        {
            high = mid - 1;                 // Search in the left half
        }
    }
    return -1;                              // Element not found
}



int main()
{
    int my_arr[5] = {10, 20 , 30 , 40, 50};   // Declare an array of integers
    /* Binary search requires the array to be sorted (linear in memory).
        It cannot be reliably performed on unsorted or non-linear data structures
        like linked lists or trees without modification. */
    int n_size = sizeof(my_arr)/sizeof(my_arr[0]);   // Calculate the size of the array

    printf("The size of the array is: %d\n", n_size);

    // Call the binary search function to find the element 40
    int result = binary_search(my_arr, n_size, 40); // Call the binary search function to find the element 40

    if (result != -1)
    {
        printf("Element found at index %d\n", result); // Print the index of the found element
    }
    else
    {
        printf("Element not found in the array\n"); // Print if element not found
    }

    return 0;
}