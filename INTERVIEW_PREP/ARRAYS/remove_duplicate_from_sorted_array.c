// QUESTION 3: Remove duplicate from sorted array

#include <stdio.h> 

// Function to remove duplicates from a sorted array
int removeDuplicates(int arr[], int size)
{
    if(size == 0 || size == 1)
    {
        return size;
    }
    
    int uniqueIndex = 0;
    
    for(int i = 1; i < size; i++)
    {
        if(arr[i] != arr[uniqueIndex])
        {
            uniqueIndex++;
            arr[uniqueIndex] = arr[i];
        }
    }
    
    return uniqueIndex + 1;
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