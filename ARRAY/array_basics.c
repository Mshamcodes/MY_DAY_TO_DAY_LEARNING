// Start learning ARRAYS in C

#include <stdio.h>

void PrintArray(int arr[], int size)
{
    for(int i = 0; i < size; i++)
    {
        printf("The value of the array at index %d is: %d\n", i, arr[i]);
    }
}


int find_smallest_element(int arr[], int size)                                                                                                
{
    int smallest = arr[0]; // Initialize the smallest element to the first element of the array
                                 
    for(int i = 0; i < size; i++)
    {
        if(arr[i] < smallest)
        {
            smallest = arr[i]; // Update the smallest element if a smaller element is found
        }
    }
    return smallest;
}

int find_largest_element(int arr[], int size)
{
    int largest = arr[0]; // Initialize the largest element to the first element of the array

    for(int i = 0; i < size; i++)
    {
        if(arr[i] > largest)
        {
            largest = arr[i]; // Update the largest element if a larger element is found
        }
    }
    return largest;
}

int findSecondLargest(int arr[], int size, int *second_largest)
{
    if(size < 2)
    {
        return 0;
    }

    int largest = arr[0];

    for(int i = 1; i < size; i++)
    {
        if(arr[i] > largest)
        {
            largest = arr[i];
        }
    }

    int found_second_largest = 0;

    for(int i = 0; i < size; i++)
    {
        if(arr[i] != largest)
        {
            if(found_second_largest == 0 || arr[i] > *second_largest)
            {
                *second_largest = arr[i];
                found_second_largest = 1;
            }
        }
    }

    return found_second_largest;
}

int findSecondSmallest(int arr[], int size, int *second_smallest)
{
    if(size < 2)
    {
        return 0;
    }

    int smallest = arr[0];

    for(int i = 1; i < size; i++)
    {
        if(arr[i] < smallest)
        {
            smallest = arr[i];
        }
    }

    int found_second_smallest = 0;

    for(int i = 0; i < size; i++)
    {
        if(arr[i] != smallest)
        {
            if(found_second_smallest == 0 || arr[i] < *second_smallest)
            {
                *second_smallest = arr[i];
                found_second_smallest = 1;
            }
        }
    }

    return found_second_smallest;
}

// second largest in a string
int secondLargestInString(char* str)
{
    int largest = -1;
    int second_largest = -1;

    for(int i = 0; str[i] != '\0'; i++)
    {
        if(str[i] >= '0' && str[i] <= '9')
        {
            int digit = str[i] - '0';

            if(digit > largest)
            {
                second_largest = largest;
                largest = digit;
            }
            else if(digit < largest && digit > second_largest)
            {
                second_largest = digit;
            }
        }
    }

    return second_largest;
}

int linear_search(int arr[], int size, int postion)
{
    for(int i = 0; i < size; i++)
    {
        if(arr[i] == postion)
        {
            return i; // Return the index of the found element
        }
    }
    return -1; // Return -1 if the element is not found in the array
}

// linear search using pointer 
int linear_search_using_pointer(int *arr, int size, int target)
{
    for(int i = 0; i < size; i++)
    {
        if(*(arr + i) == target)   // Check if the current element is equal to the target 
        {
            return i; // Return the index of the found element
        }
    }
    return -1; // Return -1 if the element is not found in the array
}


int reverse_array(int arr[], int size)
{
    int temp;
    for(int i = 0; i < size/2; i++)
    {
        temp = arr[i]; // Store the current element in a temporary variable
        arr[i] = arr[size - 1 - i]; // Swap the current element with the corresponding element from the end of the array
        arr[size - 1 - i] = temp; // Assign the value of the temporary variable to the corresponding element from the end of the array
    }
    return 0; 
}

int reverse_array_using_pointer(int *arr, int size)
{
    int temp;   
    for(int i = 0; i < size/2; i++)
    {
        temp = *(arr + i); // Store the current element in a temporary variable
        *(arr + i) = *(arr + size - 1 - i); // Swap the current element with the corresponding element from the end of the array
        *(arr + size - 1 - i) = temp; // Assign the value of the temporary variable to the corresponding element from the end of the array
    }
    return 0; 
}

int reverse_array_using_pointer_till_target(int *arr, int size, int target)
{
    int temp;
    for(int i = 0; i < size/2; i++)
    {
        if(*(arr + i) == target) // Check if the current element is equal to the target
        {
            break; // Break the loop if the target element is found
        }
        temp = *(arr + i); // Store the current element in a temporary variable
        *(arr + i) = *(arr + size - 1 - i); // Swap the current element with the corresponding element from the end of the array
        *(arr + size - 1 - i) = temp; // Assign the value of the temporary variable to the corresponding element from the end of the array
    }
    return 0; 
}

// Reverse the string
char* reverseRString(char *str)
{
    char *start_ptr = str;
    char *end_ptr = str;

    // move end to last character
    while (*end_ptr != '\0')
    {
        end_ptr++;
    }
    end_ptr--; // point to last character

    char temp;

    while (start_ptr < end_ptr)
    {
        temp = *start_ptr;
        *start_ptr = *end_ptr;
        *end_ptr = temp;

        start_ptr++;
        end_ptr--;
    }

    return str;
}

// Rotate an array 
void reverseArray(int arr[], int start, int end)
{
    int temp;
    while(start < end)
    {
        temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
        start++;
        end--;
    }
}

void RotateArray(int arr[], int size, int elements_to_rotate)
{
    if (elements_to_rotate <= 0 || elements_to_rotate >= size)
    {
        printf("Invalid number of elements to rotate.\n");
        return;
    }

    // Step 1: Reverse the first 'elements_to_rotate' elements
    reverseArray(arr, 0, size - 1);

    // Step 2: Reverse the remaining 'size - elements_to_rotate' elements
    reverseArray(arr, 0 , elements_to_rotate - 1);

    // Step 3: Reverse the entire array
    reverseArray(arr, 0, size - 1);
}

// Check if array is sorted
int isSorted(int arr[], int size)
{
    for(int i = 0; i < size - 1; i++)
    {
        if(arr[i] > arr[i + 1])   // Check if the current element is greater than the next element
        {
            return 0; // Return 0 if the array is not sorted
        }
    }
    return 1; // Return 1 if the array is sorted
}

// Move all zeros to end
void moveZerosToEnd(int arr[], int size)
{
    int count = 0; // Count of non-zero elements

    for(int i = 0; i < size; i++)
    {
        if(arr[i] != 0) // If the current element is non-zero
        {
            arr[count++] = arr[i]; // Move the non-zero element to the front of the array
        }
    }
    while(count < size) // Fill the remaining elements with zeros
    {
        arr[count++] = 0;
    }
}

// Move all zeros to first
void moveZerosToFirst(int arr[], int size)
{
    int count = size - 1; // Count of non-zero elements

    for(int i = size - 1; i >= 0; i--)
    {
        if(arr[i] != 0) // If the current element is non-zero
        {
            arr[count--] = arr[i]; // Move the non-zero element to the end of the array
        }
    }
    while(count >= 0) // Fill the remaining elements with zeros
    {
        arr[count--] = 0;
    }
}


// Case 1: Remove values which is duplicate and smaller than the maximum value to the right of it
// Remove duplicates from sorted array
int removeDuplicates(int arr[], int size)
{
    if(size == 0 || size == 1)
    {
        return size; // Return the size of the array if it is empty or has only one element
    }

    int uniqueIndex = 0; // Index of the next unique element

    for(int i = 0; i < size - 1; i++)
    {
        if(arr[i] != arr[uniqueIndex])   // Check if the current element is different from the next element
        {
            uniqueIndex++;               // Increment the unique index
            arr[uniqueIndex] = arr[i];   // Move the unique element to the front of the array
        }
    }
         // Move the last element to the front of the array

    return uniqueIndex + 1; // Return the new size of the array after removing duplicates
}

// Case 2: Remove values which is duplicate and smaller than the maximum value to the right of it
// Remove duplicates from sorted array using pointer

// Given an integer array nums sorted in non-decreasing order, remove the duplicates in-place such that each unique element appears only once. The relative order of the elements should be kept the same.
// Consider the number of unique elements in nums to be k​​​​​​​​​​​​​​. After removing duplicates, return the number of unique elements k.
// The first k elements of nums should contain the unique numbers in sorted order. The remaining elements beyond index k - 1 can be ignored.

int removeDuplicates(int* nums, int numsSize) {
    
    if(numsSize == 0 || numsSize == 1)
    {
        return numsSize;
    }

    int j = 0;

    for(int i = 0; i < numsSize - 1; i++)
    {
        if(nums[i] != nums[i + 1])
        {
            nums[j++] = nums[i];
        }
    }
    nums[j++] = nums[numsSize - 1];

    return j; 
    
}

// write a C code for best optimzied way for removing duplicates from sorted array using pointer
int removeDuplicatesUsingPointer(int* nums, int numsSize) 
{
    if(numsSize == 0 || numsSize == 1)
    {
        return numsSize;
    }

    int* unique_ptr = nums; // Pointer to track the position of unique elements

    for(int i = 1; i < numsSize; i++)
    {
        if(*(nums + i) != *unique_ptr) // Compare current element with the last unique element
        {
            unique_ptr++; // Move the pointer to the next position
            *unique_ptr = *(nums + i); // Update the position with the new unique element
        }
    }

    return (unique_ptr - nums + 1); // Return the count of unique elements
}

int main()
{
    int my_arr[] = {10,20,30,40,50};
    int size_of_array = sizeof(my_arr)/sizeof(my_arr[0]); // Calculate the size of the array

    PrintArray(my_arr, size_of_array); // Call the function to print the array
    
    int smallest = find_smallest_element(my_arr, size_of_array);
    printf("The smallest element in the array is: %d\n", smallest);

    int largest = find_largest_element(my_arr, size_of_array);
    printf("The largest element in the array is: %d\n", largest);

    int target = 30;
    int result = linear_search(my_arr, size_of_array, target);
    printf("Linear search: Element %d found at index %d\n", target, result);

    int pointer_result = linear_search_using_pointer(my_arr, size_of_array, target);
    printf("Linear search using pointer: Element %d found at index %d\n", target, pointer_result);

    printf("Array before reversing:\n");
    PrintArray(my_arr, size_of_array);

    reverse_array(my_arr, size_of_array);
    printf("Array after reversing:\n");
    PrintArray(my_arr, size_of_array);

    reverse_array_using_pointer(my_arr, size_of_array);
    printf("Array after reversing using pointer:\n");
    PrintArray(my_arr, size_of_array);

    reverse_array_using_pointer_till_target(my_arr, size_of_array, target);
    printf("Array after reversing using pointer till target:\n");
    PrintArray(my_arr, size_of_array);

    char str[] = "Hello, World!";
    printf("Original string: %s\n", str);
    reverseRString(str);
    printf("Reversed string: %s\n", str);

    char alpha_num_str1[] = "dfa12321afd";
    char alpha_num_str2[] = "abc1111";
    printf("Second largest digit in %s is: %d\n", alpha_num_str1, secondLargestInString(alpha_num_str1));
    printf("Second largest digit in %s is: %d\n", alpha_num_str2, secondLargestInString(alpha_num_str2));

    RotateArray(my_arr, size_of_array, 2);

    printf("Array after rotating by 2 elements:\n");
    PrintArray(my_arr, size_of_array);

    if(isSorted(my_arr, size_of_array))
    {
        printf("The array is sorted.\n");
    }
    else
    {
        printf("The array is not sorted.\n");
    }

    int my_zero_arr[] = {0,1,0,3,12};

    moveZerosToEnd(my_zero_arr, 5);
    printf("Array after moving zeros to the end:\n");
    PrintArray(my_zero_arr, 5);

    int second_largest;
    if(findSecondLargest(my_arr, size_of_array, &second_largest))
    {
        printf("The second largest element in the array is: %d\n", second_largest);
    }
    else
    {
        printf("Second largest element does not exist.\n");
    }

    int second_smallest;
    if(findSecondSmallest(my_arr, size_of_array, &second_smallest))
    {
        printf("The second smallest element in the array is: %d\n", second_smallest);
    }
    else
    {
        printf("Second smallest element does not exist.\n");
    }


    int duplicate_arr[] = {1,2,2,3,4,4,5};
    int size_of_duplicate_arr = sizeof(duplicate_arr) / sizeof(duplicate_arr[0]);
    int new_size = removeDuplicates(duplicate_arr, size_of_duplicate_arr);
    printf("Array after removing duplicates:\n");
    PrintArray(duplicate_arr, new_size);

    return 0;

}


