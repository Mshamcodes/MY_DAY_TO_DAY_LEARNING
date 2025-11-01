// QUESTION: 2

// Write a code to print the binary representation of a given positive integer

#include <stdio.h>

void printBinaryRepresentation(unsigned int num) 
{
    if (num == 0) 
    {
        printf("0");
        return;
    }

    unsigned int mask = 1u << (sizeof(num) * 8 - 1);              // Create a mask with only the highest bit set
    int leadingZero = 1;                                          // Flag to skip leading zeros

    for (; mask > 0; mask >>= 1) 
    {
        if (num & mask) 
        {
            printf("1");
            leadingZero = 0;                                      // Found the first '1', stop skipping
        } 
        else if (!leadingZero) 
        {
            printf("0");
        }
    }
}

int main() 
{
    unsigned int number;
    printf("Enter a positive integer: ");
    scanf("%u", &number);

    printf("Binary representation of %u is: ", number);
    printBinaryRepresentation(number);
    printf("\n");

    return 0;
}

