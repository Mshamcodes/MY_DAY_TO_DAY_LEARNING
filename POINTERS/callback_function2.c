// Create a funtion to understand callback mechanism in C programming
// In this program, we will implement the qsort algorithm using callback function
// to sort an array of integers in ascending order.

#include <stdio.h> // include standard input output header file
#include <stdlib.h> // include standard library header file

// Objective: 
// void qsort(void *base, size_t num, size_t size, int (*compar)(const void *, const void *));
// Define a compare function that takes two integers as arguments and returns an integer value.
// The compare function will be used as a callback function to sort the array of integers.

int compare(const void *ptr1, const void *ptr2) 
{
    int i1 = *(int*)ptr1; // dereference the pointer to get the first integer
    int i2 = *(int*)ptr2; // dereference the pointer to get the second integer

    if (i1 == i2) // check if the two integers are equal
        return 0; // return 0 if they are equal
    else if (i1 < i2) // check if the first integer is less than the second integer
        return -1; // return -1 if the first integer is less than the second integer
    else // if the first integer is greater than the second integer
        return 1; // return 1 if the first integer is greater than the second integer

    // return (*(int*)ptr1 - *(int*)ptr2); // return the difference of the two integers
}

int main()
{
    int arr[] = {5,2,4,1,3};

    int size = sizeof(arr)/sizeof(arr[0]); // calculate the size of the array

    printf("Before sorting: \n"); // print the message before sorting
    for (int i = 0; i < size; i++) // loop through the array
    {
        printf("%d ", arr[i]); // print the elements of the array
    }
    printf("\n"); // print a new line

    qsort(arr, size, sizeof(int), compare); // call the qsort function to sort the array using the compare function as a callback
    

    printf("After sorting: \n"); // print the message after sorting
    for (int i = 0; i < size; i++) // loop through the array
    {
        printf("%d ", arr[i]); // print the elements of the sorted array
    }
    printf("\n"); // print a new line

    return 0; // return success
}