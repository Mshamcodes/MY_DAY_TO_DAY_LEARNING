// C2 — Atomic Bit Set (Embedded)

// Write code to set a bit atomically when:
// REG can be modified by ISR
// No RTOS available
// Explain your approach.

#include <stdio.h>

/**
 * @brief Sets a bit in a volatile register atomically.
 * @param reg Pointer to the register
 * @param i Bit position to set
 * @return Updated register value
 */
int setBit(volatile unsigned int *reg, int i)
{
    *reg |= (1 << i);
    return *reg;   
}

int main()
{   
    unsigned int REG = 0x0;     // Example register
    int bitToSet = 3;           // Bit position to set

    printf("Original REG: 0x%X\n", REG);
    setBit(&REG, bitToSet);
    printf("Updated REG : 0x%X\n", REG);
    return 0;
}