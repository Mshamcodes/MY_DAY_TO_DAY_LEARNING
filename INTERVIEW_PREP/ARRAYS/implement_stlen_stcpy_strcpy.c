// QUESTION 2: Implement strlen, strcpy, and strcat functions

#include <stdio.h>

// Function to calculate the length of a string
int my_strlen(const char *str)
{
    int length = 0;
    while (str[length] != '\0')
    {
        length++;
    }
    return length;
}

// Function to copy a string from source to destination
void my_strcpy(char *dest, const char *src)
{
    int i = 0;
    while (src[i] != '\0')
    {
        dest[i] = src[i];
        i++;
    }
    dest[i] = '\0'; // Null-terminate the destination string
}

// Function to concatenate two strings
void my_strcat(char *dest, const char *src)
{
    int dest_len = my_strlen(dest);
    int i = 0;
    while (src[i] != '\0')
    {
        dest[dest_len + i] = src[i];
        i++;
    }
    dest[dest_len + i] = '\0'; // Null-terminate the concatenated string
}

int main()
{
    char str1[100] = "Hello, "; // Ensure enough space for concatenation
    char str2[] = "World!";
    
    // Test my_strlen
    int length = my_strlen(str2);
    printf("Length of string2: %d\n", length);
    
    // Test my_strcpy
    char copy[100];
    my_strcpy(copy, str2);
    printf("Copied string: %s\n", copy);
    
    // Test my_strcat
    my_strcat(str1, str2);
    printf("Concatenated string: %s\n", str1);
    
    return 0;
}