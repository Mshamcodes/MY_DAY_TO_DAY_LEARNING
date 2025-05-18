// Write a program to perform linear search in an array

#include <stdio.h>
#include <stdlib.h>

// Write a function to perform linear search in an array
void linear_search(int arr[], int size, int target)
{
    for (int i = 0; i < size; i++)
    {
        if (arr[i] == target)
        {
            printf("Element %d found at index %d\n", target, i);
            return;
        }
    }
    printf("Element %d not found in the array\n", target);
}

int main()
{
    int my_arr[5] = {10, 20 , 30 , 40, 50};
    int n_size = sizeof(my_arr)/sizeof(my_arr[0]);   // Calculate the size of the array

    printf("The size of the array is: %d\n", n_size);

    // Call the linear search function to find the element 4
    linear_search(my_arr, n_size, 40);                // Call the linear search function to find the element 4
    return 0;
}