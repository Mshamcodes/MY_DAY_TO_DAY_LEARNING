// QUESTION 4: Count the parity of a number

#include <stdio.h>

// Function to count the parity of a number using XOR logic
int computeParity(unsigned int n) 
{
    int parity = 0;
    while (n) 
    {
        parity ^= (n & 1);              // XOR the last bit with parity
        n >>= 1;                        // Right shift n to check the next bit
    }
    return parity;
}

// // Funtion to count the parity of a number using Brian Kernighan's Algorithm
// int computeParity_Kernighan(unsigned int n) 
// {
//     int parity = 0;
//     while (n) 
//     {
//         parity ^= 1;                    // Flip parity for each set bit
//         n &= (n - 1);                   // Remove the lowest set bit
//     }
//     return parity;
// }

int main() 
{
    unsigned int number;
    printf("Enter a positive integer: ");
    scanf("%u", &number);

    int parity = computeParity(number);
    // int parity = computeParity_Kernighan(number);
    if (parity) 
    {
        printf("The number of 1 bits in %u is odd (parity = 1).\n", number);
    } 
    else 
    {
        printf("The number of 1 bits in %u is even (parity = 0).\n", number);
    }

    return 0;
}