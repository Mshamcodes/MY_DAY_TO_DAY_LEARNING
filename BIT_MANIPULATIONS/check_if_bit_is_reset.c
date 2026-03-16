// Check if bit is reset or not using bitwise operator

#include <stdio.h>

int isBitReset(int number, int position) 
{
    // Check if the bit at the given position is reset (0)
    return !(number & (1 << position));
}

// // Funtion to check if a bit is set (1)
// int isBitSet(int number, int position) 
// {
//     // Check if the bit at the given position is set (1)
//     return (number & (1 << position)) != 0;
// }

int main() 
{
    int number, position;

    printf("Enter a number: ");
    scanf("%d", &number);

    printf("Enter the bit position to check (0-based): ");
    scanf("%d", &position);

    // Check if the bit is reset
    if (isBitReset(number, position)) 
    {
        printf("The bit at position %d is reset (0).\n", position);
    } 
    else 
    {
        printf("The bit at position %d is set (1).\n", position);
    }
    
    return 0;
}

