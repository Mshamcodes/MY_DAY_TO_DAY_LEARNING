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


// Find a pair of elements in the array that sum up to the target
void findPair(int arr[], int size, int target)
{
    int hash_table[1000] = {0};
    
    for(int i = 0; i < size; i++)
    {
        // Check if the complement (target - current element) exists in the hash table
        int comp = target - arr[i];
        
        // If the complement exists and is marked as 1 in the hash table, it means we have found a pair that sums up to the target
        if(comp >= 0 && hash_table[comp] == 1)
        {
            printf("PAIR FOUND %d %d\n",comp, arr[i]);
            return;
        }
        hash_table[arr[i]] = 1;   // Mark the current element as 1 in the hash table to indicate that it has been seen
    }
    printf("no pair found\n");
}


/**
    * Note: The returned array must be malloced, assume caller calls free().
 */
int* twoSum(int* nums, int numsSize, int target, int* returnSize) {

    int* result = malloc(2 * sizeof(int));
    if (result == NULL)
    {
        *returnSize = 0;
        return NULL;
    }

    for (int i = 0; i < numsSize; i++)
    {
        for (int j = i + 1; j < numsSize; j++)
        {
            if (nums[i] + nums[j] == target)
            {
                result[0] = i;
                result[1] = j;
                *returnSize = 2;
                return result;
            }
        }
    }

    free(result);
    *returnSize = 0;
    return NULL;
    
}

// find first non repeating element in the array
int findFirstNonRepeating(int arr[], int size)
{
    int hash_table[1000] = {0};
    
    // first loop to check no of times each element is repeated in the array
    for(int i = 0; i < size; i++)
    {
        hash_table[arr[i]]++;
    }
    
    // second loop to check the first non repeating element in the array
    for(int i = 0; i < size; i++)
    {
        if(hash_table[arr[i]] == 1)
        {
            return arr[i];
        }
    }
    return -1; // No non-repeating element found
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

    int pair_arr[] = {1,2,3,4,5,6};
    int pair_size = sizeof(pair_arr) / sizeof(pair_arr[0]);
    int target = 7;
    findPair(pair_arr, pair_size, target);

    int non_repeating_arr[] = {1,2,3,2,1,4};
    int non_repeating_size = sizeof(non_repeating_arr) / sizeof(non_repeating_arr[0]);
    int first_non_repeating = findFirstNonRepeating(non_repeating_arr, non_repeating_size);
    if(first_non_repeating != -1)
    {
        printf("First non-repeating element is: %d\n", first_non_repeating);
    }
    else
    {
        printf("No non-repeating element found.\n");
    }


    return 0;
}
