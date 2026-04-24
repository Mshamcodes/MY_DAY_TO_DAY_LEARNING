// TOP INTERVIEW QUESTIONS: ARRAY REVERSAL 

#include <stdio.h>

// Simple function to reverse an array 
int reverseArray(int arr[], int size)
{
    int temp;
    for(int i = 0; i <size/2; i++)
    {
        temp = arr[i];
        arr[i] = arr[size - 1 - i];
        arr[size - 1 - i] = temp;
    }
    return 0;
}

// Simple function to reverse an array when given as pointer
int reverseArray(int *arr, int size)
{
    int temp;
    for(int i = 0; i < size/2; i++)
    {
        temp = *(arr + i);
        *(arr + i) = *(arr + size - 1 - i);
        *(arr + size - 1 - i) = temp;
    }
    return 0;
}

// using two pointer approach using array index  
void reverseArrayTwoPointer(int arr[], int size)
{
    int temp;
    int start = 0;
    int end = size - 1;

    while(start < end)
    {
        temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
        start++;
        end--;
    }
}

// using two pointer approach when given as pointer
void reverseArrayTwoPointer(int *arr, int size)
{
    int temp;
    int start = 0;
    int end = size - 1;

    while(start < end)
    {
        temp = *(arr + start);
        *(arr + start) = *(arr + end);
        *(arr + end) = temp;
        start++;
        end--;
    }
}

// Function to reverse an array till it reached the target element using two pointer approach
int reverseArrayTillTarget(int arr[], int size, int target)
{
    int temp;

    for(int i = 0; i < size/2; i++)
    {
        if(arr[i] == target)
        {
            break;
        }
        temp = arr[i];
        arr[i] = arr[size - 1 - i];
        arr[size - 1 - i] = temp;
    }
}

// Function to reverse an array till it reached the target element
int reverseArrayTillTarget(int *arr, int size, int target)
{
    int temp;

    for(int i = 0; i < size/2; i++)
    {
        if(*(arr + i) == target)
        {
            break;
        }
        temp = *(arr + i);
        *(arr + i) = *(arr + size - 1 - i);
        *(arr + size - 1 - i) = temp;
    }
}

// reverse only even indexed elements of the array
void reverseEvenIndexedElements(int arr[], int size)
{
    int temp;
    int start = 0;
    int end = (size % 2 == 0) ? size - 2 : size - 1; // Set end to the last even index

    while(start < end)
    {
        temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
        start += 2; // Move to the next even index
        end -= 2;   // Move to the previous even index
    }
}

// reverse only odd indexed elements of the array
void reverseOddIndexedElements(int arr[], int size)
{
    int temp;
    int start = 1; // Start from the first odd index
    int end = (size % 2 == 0) ? size - 1 : size - 2; // Set end to the last odd index

    while(start < end)
    {
        temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
        start += 2; // Move to the next odd index
        end -= 2;   // Move to the previous odd index
    }
}



// Function to print the array 
void printArray(int arr[], int size)
{
    printf("Array elements: ");
    for(int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
}



// main function
int main()
{
    int my_array[] = {1,2,3,4,5};
    int size = sizeof(my_array) / sizeof(my_array[0]);

    printf("Original array:\n");
    printArray(my_array, size);

    reverseArrayTwoPointer(my_array, size);
    printf("\nReversed array:\n");
    printArray(my_array, size);

    reverseArrayTwoPointer  (my_array, size);
    printf("\nReversed array again:\n");

    reverseArrayTillTarget(my_array, size, 2);
    printf("\nArray after reversing till target:\n");
    printArray(my_array, size);

    reverseEvenIndexedElements(my_array, size);
    printf("\nArray after reversing even indexed elements:\n");
    printArray(my_array, size);

    reverseOddIndexedElements(my_array, size);
    printf("\nArray after reversing odd indexed elements:\n");
    printArray(my_array, size);

    return 0;

}