// ARRAY SORTING


#include <stdio.h>
#include <string.h>

// Helper function to print array
void printArray(int arr[], int size)
{
    for(int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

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



// 2. Merge sort array 
// 1st case i have 2 different array 

// int Array_A[] = {1,3,5,7,9}
// int Array_B[] = {2,4,6,8,10}

// example - 
//       i              j
//      {1,3,5,7,9}    {2,4,6,8,10}
//            k 
//         {1,2,3,4,5,6,7,8,9,10}  // result array                 }

// merge array function
void merge_ARRAY(int Array_A[], int Array_B[], int result_array[], int size_arrayA, int size_arrayB)
{
    int i,j,k;
    i = j = k = 0;
    
    // condition to traverse and print Array_A element to result_array
    while(i < size_arrayA  &&  j < size_arrayB)
    {
        if(Array_A[i] < Array_B[j])
        {
            result_array[k] = Array_A[i];
            i++;
            k++;
        }
        else
        {
            result_array[k] = Array_B[j];
            j++;
            k++;
        }
    }
    
    while(i < size_arrayA)
    {
        result_array[k] = Array_A[i];
        i++;
        k++;
    }
    
    while(j < size_arrayB)
    {
        result_array[k] = Array_B[j];
        j++;
        k++;
    }   
}


int main()
{
    // ===== MERGING TWO DIFFERENT SORTED ARRAYS =====
    int Array_A[] = {1, 3, 5, 7, 9};
    int Array_B[] = {2, 4, 6, 8, 10};
    
    int size_A = sizeof(Array_A) / sizeof(Array_A[0]);
    int size_B = sizeof(Array_B) / sizeof(Array_B[0]);
    
    int result_array[size_A + size_B];
    
    printf("Array A: ");
    printArray(Array_A, size_A);
    
    printf("Array B: ");
    printArray(Array_B, size_B);
    
    // Merge both arrays
    merge_ARRAY(Array_A, Array_B, result_array, size_A, size_B);
    
    printf("\nMerged Array: ");
    printArray(result_array, size_A + size_B);
    
    return 0;
}