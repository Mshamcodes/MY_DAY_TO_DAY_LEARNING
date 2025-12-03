// QUESTION 1: Reverse a string without using library functions

#include <stdio.h>


// // Function to reverse a string using pointers
// void reverseStringUsingpointer(char * str, int length)
// {
//     int start = 0;
//     int end = length - 1;
//     char * ptr_start = str + start;;
//     char * ptr_end = str + end; 

//     while (start < end)
//     {
//         // Swap characters
//         char temp = *ptr_start;
//         *ptr_start = *ptr_end;
//         *ptr_end = temp;

//         // Move towards middle
//         start++;
//         end--;
//         ptr_start = str + start;
//         ptr_end = str + end;
//     }
// }


// Function to reverse a string in without using library functions
void reverseString(char str[])
{
    int start = 0;
    int end = 0;

    // Find the length of the string
    while (str[end] != '\0')
    {
        end++;
    }
    end--; // Set end to the last character index

    // Swap characters from start and end until they meet in the middle
    while (start < end)
    {
        // Swap characters
        char temp = str[start];
        str[start] = str[end];
        str[end] = temp;

        // Move towards middle
        start++;
        end--;
    }
}

// // reverse the string using lib functions
// void reverseStringUsingLib(char str[])
// {
//     int length = 0;
//     while (str[length] != '\0')
//     {
//         length++;
//     }

//     for (int i = 0; i < length / 2; i++)
//     {
//         char temp = str[i];
//         str[i] = str[length - i - 1];
//         str[length - i - 1] = temp;
//     }
// }

int main()
{
    char str[] = "Hello, World!"; // Example string to be reversed

    printf("Original string: %s\n", str);
    reverseString(str); // Call the function to reverse the string
    // reverseStringUsingLib(str); // Call the function to reverse the string using library functions
    // reverseStringUsingpointer(str, sizeof(str) / sizeof(str[0]) - 1); // Call the function to reverse the string using pointers
    printf("Reversed string: %s\n", str);

    return 0;
}