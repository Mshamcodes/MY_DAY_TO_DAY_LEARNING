// MY QUALCOMM INTERVIEW QUESTION: ARRAY REVERSAL USING POINTER

#include <stdio.h>


// full reversal of an array using pointers
void reverse(int *arr, int n)
{
    int *start = arr;
    int *end = arr + n - 1;

    while (start < end)
    {
        int temp = *start;
        *start = *end;
        *end = temp;

        start++;
        end--;
    }
}

// reverse till position
void reverseTillPos(int *arr, int pos)
{
    int *start = arr;
    int *end = arr + pos;

    while (start < end)
    {
        int temp = *start;
        *start = *end;
        *end = temp;

        start++;
        end--;
    }
}

int main()
{
    int my_arr[5] = {10, 12, 13, 14, 45};                                   // Declare an array of integers
    int n_size = sizeof(my_arr)/sizeof(my_arr[0]);                           // Size of the array

    printf("Original array: ");
    for (int i = 0; i < n_size; i++)
    {
        printf("%d ", my_arr[i]);
    }
    printf("\n");

    reverse(my_arr, n_size);            // Reverse the array
    // reverseTillPos(my_arr, 2);            // Reverse the array till position 2

    printf("Reversed array: ");
    for (int i = 0; i < n_size; i++)
    {
        printf("%d ", my_arr[i]);
    }
    printf("\n");

    return 0;
}