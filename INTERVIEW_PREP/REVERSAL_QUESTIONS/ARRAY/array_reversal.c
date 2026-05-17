// TOP INTERVIEW QUESTIONS: ARRAY REVERSAL 

#include <stdio.h>
#include <string.h>

// Simple function to reverse an array 
int reverseArray_using_array(int arr[], int size)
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
int reverseArray_using_ptr(int *arr, int size)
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

// using two pointer approach when given as pointer
int *reverseArray_using_two_ptr(int *arr, int size)
{
    int temp;
    int *start = arr;
    int *end = arr + size - 1;
    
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

// Function to reverse an array till it reached the target element using two pointer approach
int reverseArrayTillTarget_using_array(int arr[], int size, int target)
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
int reverseArrayTillTarget_using_ptr(int *arr, int size, int target)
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

void reverseIndexedElementsByParity(int arr[], int size, int odd_or_even)
{
    int temp;
    int start = odd_or_even % 2;
    int end;

    if(start == 0)
    {
        end = (size % 2 == 0) ? size - 2 : size - 1;
    }
    else
    {
        end = (size % 2 == 0) ? size - 1 : size - 2;
    }

    while(start < end)
    {
        temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
        start += 2;
        end -= 2;
    }
}

// reverse only even valued elements of the array
void reverseEvenValuedElements(int arr[], int size)
{
    int temp;
    int start = 0;
    int end = size - 1;

    while(start < end)
    {
        // Move start forward until it points to an even number
        while(start < end && arr[start] % 2 != 0)  // Move start forward until it points to an even number
        {
            start++;  // Increment start to move to the next element
        }

        // Move end backward until it points to an even number
        while(start < end && arr[end] % 2 != 0)   // Move end backward until it points to an even number
        {
            end--;   // Decrement end to move to the previous element
        }

        // swap the values at start and end
        if(start < end)
        {
            temp = arr[start];
            arr[start] = arr[end];
            arr[end] = temp;
            start++;
            end--;
        }
    }
}

// reverse only odd valued elements of the array
void reverseOddValuedElements(int arr[], int size)
{
    int temp;
    int start = 0;
    int end = size - 1;

    while(start < end)
    {
        while(start < end && arr[start] % 2 == 0)
        {
            start++;
        }

        while(start < end && arr[end] % 2 == 0)
        {
            end--;
        }

        if(start < end)
        {
            temp = arr[start];
            arr[start] = arr[end];
            arr[end] = temp;
            start++;
            end--;
        }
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

// Function to print the array in reverse order without modifying the original array
void printReverseArray(int arr[], int size)
{
    printf("ARRAY in reverse order: ");
    for(int i = size - 1; i >= 0; i--)
    {
        printf("%d ", arr[i]);
    }
}


// Reverse the string special case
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


// reverse the string till it reached the target position
char *reverseString_pos(char *str, int pos)
{
    char *start = str;
    char *end = str;
    
    int i = 0;
    while(*end != '\0' && i < pos)
    {
        end++;
        i++;
    }
    end--;

    while(start < end)
    {
        int temp = *start;
        *start = *end;
        *end = temp;
        start++;
        end--;
    }
    
    return str;
}


// reverse the string till it reached the target character
char *reverseStringTillTarget_char(char *str, char target)
{
    char *start = str;
    char *end = str;
    
    while(*end != '\0' && *end != target)
    {
        end++;
    }
    
    if(*end == '\0')
    {
        return str; // Target character not found, return original string
    }
    
    while(start < end)
    {
        int temp = *start;
        *start = *end;
        *end = temp;
        start++;
        end--;
    }
    
    return str;
}

// reverse the string for vowels only
int isVowel(char c)
{
    switch(c)
    {
        case 'a': case 'e': case 'i': case 'o': case 'u':
        case 'A': case 'E': case 'I': case 'O': case 'U':
        return 1;
    default:
        return 0;
    }
}
void reverseVowels(char str[])
{
    int start = 0;
    int end = 0;

    // Find the length of the string
    while (str[end] != '\0')
    {
        end++;
    }
    end--; // Set end to the last character index

    // Swap vowels from start and end until they meet in the middle
    while (start < end)
    {
        // Move start forward until it points to a vowel
        while (start < end && !isVowel(str[start]))
        {
            start++;
        }

        // Move end backward until it points to a vowel
        while (start < end && !isVowel(str[end]))
        {
            end--;
        }

        // Swap vowels
        if (start < end)
        {
            char temp = str[start];
            str[start] = str[end];
            str[end] = temp;

            start++;
            end--;
        }
    }
}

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

void reverseArrayinKgroup(int arr[], int size, int k)
{
    for(int i = 0; i < size; i += k)
    {
        int start = i;
        int end = i + k - 1;
        
        // handle last partial gap
        if(end >= size)
        {
            end = size - 1;
        }
        reverseArray(arr, start, end);
    }
}


// main function
int main()
{
    int my_array[] = {1,2,3,4,5};
    char string[] = "Hello World";
    int size = sizeof(my_array) / sizeof(my_array[0]);

    printf("Original array:\n");
    printArray(my_array, size);

    reverseArrayTwoPointer_using_array(my_array, size);
    printf("\nReversed array:\n");
    printArray(my_array, size);

    reverseArray_using_two_ptr(my_array, size);
    printf("\nReversed array again:\n");
    
    printArray(my_array, size);
    printReverseArray(my_array, size);

    reverseArrayTillTarget_using_array(my_array, size, 2);
    printf("\nArray after reversing till target:\n");
    printArray(my_array, size);

    reverseEvenIndexedElements(my_array, size);
    printf("\nArray after reversing even indexed elements:\n");
    printArray(my_array, size);

    reverseOddIndexedElements(my_array, size);
    printf("\nArray after reversing odd indexed elements:\n");
    printArray(my_array, size);

    reverseIndexedElementsByParity(my_array, size, 0);
    printf("\nArray after reversing even indexed elements using parity function:\n");

    printArray(my_array, size);

    reverseIndexedElementsByParity(my_array, size, 1);
    printf("\nArray after reversing odd indexed elements using parity function:\n");

    printArray(my_array, size);


    reverseEvenValuedElements(my_array, size);
    printf("\nArray after reversing even valued elements:\n");

    printArray(my_array, size);

    reverseOddValuedElements(my_array, size);
    printf("\nArray after reversing odd valued elements:\n");
    printArray(my_array, size);

    printf("\nOriginal string: %s\n", string);
    reverseRString(string);
    printf("Reversed string: %s\n", string);

    reverseVowels(string);
    printf("String after reversing vowels: %s\n", string);

    reverseArrayinKgroup(my_array, size, 2);
    printf("\nArray after reversing in groups of 2:\n");
    printArray(my_array, size);

    reverseString_pos(string, 5);
    printf("\nString after reversing till target character '5': %s\n", string);

    reverseStringTillTarget(string, 'o');
    printf("\nString after reversing till target character 'o': %s\n", string);
    
    return 0;
}

