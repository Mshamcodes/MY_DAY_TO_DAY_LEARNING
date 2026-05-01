// ARRAY SORTING


#include <stdio.h>
#include <string.h>

// 1. BUBBLE SORT
// Function to sort an array
void SortArray(int arr[], int size)
{
    int temp;
    
    for(int i = 0; i < size - 1; i++)
    {
        for(int j = 0; j < size - i - 1; j++)
        {
            if(arr[j] > arr[j + 1])    // Condition to sort in ascending order
            {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

// function to sort an array in descending order
void SortArrayDescending(int arr[], int size)
{
    int temp;
    
    for(int i = 0; i < size - 1; i++)
    {
        for(int j = 0; j < size - i - 1; j++)
        {
            if(arr[j] < arr[j + 1])    // Condition to sort in descending order
            {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}


// 2. MERGE SORT
// Function to merge two halves of the array
void merge(int arr[], int left, int mid, int right)
{
    int i, j, k;
    int n1 = mid - left + 1; // Size of the left half
    int n2 = right - mid;    // Size of the right half

    // Create temporary arrays to hold the two halves
    int L[n1], R[n2];

    // Copy data to temporary arrays
    for(i = 0; i < n1; i++)
        L[i] = arr[left + i];
    for(j = 0; j < n2; j++)
        R[j] = arr[mid + 1 + j];

    // Merge the temporary arrays back into arr[left..right]
    i = 0; // Initial index of the first sub-array
    j = 0; // Initial index of the second sub-array
    k = left; // Initial index of the merged array

    while(i < n1 && j < n2)
    {
        if(L[i] <= R[j])   // Condition to sort in ascending order
        {
            arr[k] = L[i];
            i++;
        }
        else
        {
            arr[k] = R[j];
            j++;
        }
        k++;
    }

    // Copy the remaining elements of L[], if there are any
    while(i < n1)
    {
        arr[k] = L[i];
        i++;
        k++;
    }

    // Copy the remaining elements of R[], if there are any
    while(j < n2)
    {
        arr[k] = R[j];
        j++;
        k++;
    }
}

// Function to implement merge sort
void MergeSort(int arr[], int left, int right)  
{
    if(left < right)
    {
        int mid = left + (right - left) / 2; // Calculate the midpoint of the array

        MergeSort(arr, left, mid); // Recursively sort the first half
        MergeSort(arr, mid + 1, right); // Recursively sort the second half

        merge(arr, left, mid, right); // Merge the sorted halves
    }
}


// function to print the array
void printArray(int arr[], int size)
{
    printf("Array elements: ");
    for(int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main()
{
    int my_array[] = {5, 2, 9, 1, 5, 6};
    int size = sizeof(my_array) / sizeof(my_array[0]);

    printf("Array before sorting:\n");
    printArray(my_array, size);

    SortArray(my_array, size);

    printf("Array after sorting in ascending order:\n");
    printArray(my_array, size);

    SortArrayDescending(my_array, size);
    printf("Array after sorting in descending order:\n");
    printArray(my_array, size);

    int my_array2[] = {38, 27, 43, 3, 9, 82, 10};
    int size2 = sizeof(my_array2) / sizeof(my_array2[0]);

    printf("\nArray before merge sorting:\n");
    printArray(my_array2, size2);

    MergeSort(my_array2, 0, size2 - 1);
    printf("Array after merge sorting:\n");

    printArray(my_array2, size2);
    

    return 0;
}