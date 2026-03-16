// QUESTION 3: Remove duplicate from sorted array

#include <stdio.h> 

// Function to remove duplicates from a sorted array
int removeDuplicates(int arr[], int n)
{
    if (n == 0 || n == 1)
    {
        return n; // No duplicates if array size is 0 or 1
    }

    int j = 0; // Index of the next unique element

    // Traverse the array
    for (int i = 0; i < n - 1; i++)
    {
        // If current element is not equal to the next element
        if (arr[i] != arr[i + 1])
        {
            arr[j++] = arr[i]; // Store unique element at index j
        }
    }
    arr[j++] = arr[n - 1]; // Store the last element

    return j; // Return the new size of the array
}

int main()
{
    int arr[] = {1, 1, 2, 2, 3, 4, 4, 5}; // Example sorted array with duplicates
    int n = sizeof(arr) / sizeof(arr[0]);

    // Remove duplicates
    n = removeDuplicates(arr, n);

    // Print the updated array
    printf("Array after removing duplicates:\n");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}