// QUESTION 3: Reverse bits of a given number

#include <stdio.h>
#include <stdint.h>

// Reverses all 32 bits of an unsigned integer.
uint32_t reverseBits(uint32_t num) 
{
    uint32_t reversedNum = 0;
    for (int i = 0; i < 32; i++) 
    {
        reversedNum <<= 1;               // Shift reversedNum to the left to make space for the next bit
        reversedNum |= (num & 1);        // Add the last bit of num to reversedNum
        num >>= 1;                       // Shift num to the right to process the next bit
    }
    return reversedNum;
}

// Reverses only the significant bits used by the number.
uint32_t reverseUsedBits(uint32_t num)
{
    uint32_t reversedNum = 0;

    while (num > 0)
    { 
        reversedNum <<= 1;                       // Shift reversedNum to the left to make space for the next bit
        reversedNum |= (num & 1U);               // Add the last bit of num to reversedNum
        num >>= 1;                               // Shift num to the right to process the next bit
    }

    return reversedNum;
}

int main()
{
    uint32_t n = 4;
    uint32_t reversed32 = reverseBits(n);
    uint32_t reversedUsed = reverseUsedBits(n);

    printf("Input  : %u\n", n);
    printf("Reversed (32-bit)    : %u\n", reversed32);
    printf("Reversed (used bits) : %u\n", reversedUsed);

    return 0;
}
