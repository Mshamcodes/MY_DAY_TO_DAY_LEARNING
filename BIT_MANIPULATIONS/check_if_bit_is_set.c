// Check if bit is set from both the sides..

#include <stdio.h>  


// 1. Check if bit is set from right side
// 2. Check if bit is set from left side

// Function to check if the bit at the given position is set (1) from the right side
int isBitSetFromRight(int number, int position) 
{
    return (number & (1 << position)) != 0; // Check if the bit at the given position is set (1)
}

// Function to check if the bit at the given position is set (1) from the left side
int isBitSetFromLeft(int number, int position) 
{
    int totalBits = sizeof(number) * 8; // Calculate the total number of bits in the integer
    return (number & (1 << (totalBits - 1 - position))) != 0; // Check if the bit at the given position from the left is set (1)
}

int main() 
{
    int number, position;

    printf("Enter a number: ");
    scanf("%d", &number);

    printf("Enter the bit position to check (0-based from right): ");
    scanf("%d", &position);

    // Check if the bit is set from the right side
    if (isBitSetFromRight(number, position)) 
    {
        printf("The bit at position %d from the right is set (1).\n", position);
    } 
    else 
    {
        printf("The bit at position %d from the right is reset (0).\n", position);
    }

    printf("Enter the bit position to check (0-based from left): ");
    scanf("%d", &position);

    // Check if the bit is set from the left side
    if (isBitSetFromLeft(number, position)) 
    {
        printf("The bit at position %d from the left is set (1).\n", position);
    } 
    else 
    {
        printf("The bit at position %d from the left is reset (0).\n", position);
    }
    
    return 0;
}