// QUESTION 3: Reverse bits of a given number

#include <stdio.h>
#include <stdint.h>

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

int main()
{
    uint32_t n = 4;
    uint32_t reversed = reverseBits(n);

    printf("Input  : %u\n", n);
    printf("Reversed: %u\n", reversed);

    return 0;
}
