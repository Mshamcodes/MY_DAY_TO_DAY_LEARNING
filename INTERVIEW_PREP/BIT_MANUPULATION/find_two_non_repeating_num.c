// C program to find two non repeating numbers in an array where every other number is repeating twice

#include <stdio.h>
#include <stdlib.h>

void findTwoNonRepeating(int arr[], int size)
{
    int xor_result = 0;

    // XOR all elements
    for(int i = 0; i < size; i++)
    {
        xor_result ^= arr[i];
    }

    // Find rightmost set bit
    int set_bit = xor_result & (-xor_result);

    int num1 = 0;
    int num2 = 0;

    // Divide into groups
    for(int i = 0; i < size; i++)
    {
        if(arr[i] & set_bit)
        {
            num1 ^= arr[i];
        }
        else
        {
            num2 ^= arr[i];
        }
    }
    printf("Two unique numbers: %d %d\n", num1, num2);
}

int main()
{
    int arr[] = {2, 4, 7, 9, 2, 4};
    int size = sizeof(arr) / sizeof(arr[0]);
    findTwoNonRepeating(arr, size);

    return 0;
}