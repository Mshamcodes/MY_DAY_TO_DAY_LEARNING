// ARRAY SORTING


#include <stdio.h>
#include <string.h>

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

    return 0;
}