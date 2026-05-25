// QUESTION 3: Swap bits at given positions in a number

#include <stdio.h>

// Function to swap bits at position i and j in number num
unsigned int swapBits(unsigned int num, int i, int j) 
{
    // Extract i-th and j-th bits
    unsigned int bit_i = (num & (1 << i));
    unsigned int bit_j = (num & (1 << j));
    
    // If they are different, flip both
    if (bit_i != bit_j)
    {
        // Use of XOR logic to swap the bits 
        num ^= (1 << i);
        num ^= (1 << j);
    }
    return num;
}

// function to swap even and odd bits in a number
unsigned int swapEvenOddBits(unsigned int num)
{
    // Mask for even bits: 0xAAAAAAAA (10101010 in binary)
    unsigned int even_bits = num & 0xAAAAAAAA;
    
    // Mask for odd bits: 0x55555555 (01010101 in binary)
    unsigned int odd_bits = num & 0x55555555;
    
    // Shift even bits right and odd bits left, then combine
    even_bits >>= 1; // Shift even bits right to odd positions
    odd_bits <<= 1;  // Shift odd bits left to even positions
    
    return (even_bits | odd_bits); // Combine the shifted bits
}

int main() 
{
    unsigned int number;
    int i, j;

    printf("Enter a positive integer: ");
    scanf("%u", &number);

    printf("Enter the two bit positions to swap (0-based): ");
    scanf("%d %d", &i, &j);

    unsigned int result = swapBits(number, i, j);
    printf("Number after swapping bits at position %d and %d: %u\n", i, j, result);

    return 0;
}