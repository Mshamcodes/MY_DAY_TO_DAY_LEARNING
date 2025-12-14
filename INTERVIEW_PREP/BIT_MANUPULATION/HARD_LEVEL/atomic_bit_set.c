// C2 — Atomic Bit Set (Embedded)

// Write code to set a bit atomically when:
// REG can be modified by ISR
// No RTOS available
// Explain your approach.

#include <stdio.h>

// Correct approach:
// Use a temporary variable to read-modify-write the register atomically.
int setBit(unsigned int *reg, int i)
{
    unsigned int temp = *reg;       // Read the current value of the register
    temp |= (1 << i);               // Set the i-th bit
    *reg = temp;                    // Write back the modified value   
    return 0;
}

// // Incorrect approach:
// // Logically correct to use for bit set operation. But as per our requirement we need to make it atomic.
// int setBit(unsigned int num, int i)
// {
//     return num | (1 << i);  // Set the i-th bit atomically
// }


int main()
{   
    unsigned int REG = 0x0;     // Example register
    int bitToSet = 3;           // Bit position to set

    printf("Original REG: 0x%X\n", REG);
    setBit(&REG, bitToSet);
    printf("Updated REG : 0x%X\n", REG);
    return 0;
}