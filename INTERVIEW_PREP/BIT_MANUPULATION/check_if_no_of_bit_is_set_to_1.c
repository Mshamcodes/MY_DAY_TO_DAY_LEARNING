// QUESTION: 1
// Check how many bits are set to 1 in a given number

#include <stdio.h>

// Function to count the number of bits set to 1
unsigned int countSetBits(unsigned int n) 
{
    unsigned int count = 0;
    while (n) 
    {
        count += n & 1;                 // Increment count if the last bit is 1
        n >>= 1;                        // Right shift n to check the next bit
    }
    return count;
}

int main() 
{
    unsigned int number;
    printf("Enter a positive integer: ");
    scanf("%u", &number);

    unsigned int result = countSetBits(number);
    printf("Number of bits set to 1 in %u is: %u\n", number, result);

    return 0;
}