// Online C compiler to run C program online
#include <stdio.h>


// 1. Find min of num
int find_min_num(int arr[], int size)
{
    int smallest = arr[0];
    
    for(int i = 0; i < size; i++)
    {
        if(arr[i] < smallest)
        {
            smallest = arr[i];
        }
    }
    return smallest;
}

// 2, Find max of num
int find_max_num(int arr[], int size)
{
    int largest = arr[0];
    
    for(int i = 0; i < size; i++)
    {
        if(arr[i] > largest)
        {
            largest = arr[i];
        }
    }
    return largest;
}


// Array traversal
void ArrayTraversal(int arr[], int size)
{
    for(int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

// Array reversal
int ArrayReversal(int arr[], int size)
{
    int temp = 0;
    for(int i = 0; i < size/2; i++)
    {
        temp = arr[i];
        arr[i] = arr[size - 1 - i];
        arr[size - 1 - i] = temp;
    }
    return 0;
}

// Array reversal using p2 pointer method
int *ArrayReversal_2_ptr(int *arr, int size)
{
    int *start = arr;
    int *end = arr + size - 1;
    
    int temp = 0;
    while(start < end)
    {
        temp = *start;
        *start = *end;
        *end = temp;
        start++;
        end--;
    }
    return arr;
}


// Given an integer array nums, rotate the array to the right by k steps, where k is non-negative.

 

// Example 1:

// Input: nums = [1,2,3,4,5,6,7], k = 3
// Output: [5,6,7,1,2,3,4]
// Explanation:
// rotate 1 steps to the right: [7,1,2,3,4,5,6]
// rotate 2 steps to the right: [6,7,1,2,3,4,5]
// rotate 3 steps to the right: [5,6,7,1,2,3,4]
void rotate(int* nums, int numsSize, int k)
{
    if(numsSize <= 1)
    {
        return;
    }

    k = k % numsSize;
    if(k == 0)
    {
        return;
    }

    ArrayReversal_2_ptr(nums, numsSize);
    ArrayReversal_2_ptr(nums, k);
    ArrayReversal_2_ptr(nums + k, numsSize - k);
}

int main() {
    
    int my_arr[] = {1,2,3,4,5,6};
    int size_of_array = sizeof(my_arr) / sizeof(my_arr[0]);
    
    ArrayTraversal(my_arr, size_of_array);
    
    int smallest_num = find_min_num(my_arr, size_of_array);
    printf("the smallest num %d\n",smallest_num);
    
    int largest_num = find_max_num(my_arr, size_of_array);
    printf("the largest num %d\n",largest_num);
    
    ArrayReversal(my_arr, size_of_array);
    ArrayTraversal(my_arr, size_of_array);
    ArrayReversal_2_ptr(my_arr, size_of_array);
    ArrayTraversal(my_arr, size_of_array);

    int rotate_arr[] = {1,2,3,4,5,6,7};
    int rotate_size = sizeof(rotate_arr) / sizeof(rotate_arr[0]);
    int k = 3;

    rotate(rotate_arr, rotate_size, k);
    ArrayTraversal(rotate_arr, rotate_size);

    return 0;
}
