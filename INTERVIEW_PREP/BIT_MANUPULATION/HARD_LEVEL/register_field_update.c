// TASK 1: 

// C1 — Register Field Update

// Write a macro/function to:
// Update bits [m:n] (inclusive) in a 32-bit register
// Without affecting other bits
// Handle invalid ranges safely


#include <stdio.h>
#include <stdint.h>

// Function to update bits [m:n] in a 32-bit register
uint32_t updateBits(uint32_t reg, uint32_t value, int m, int n) 
{
    // Validate the bit range
    if (m < n || m > 31 || n < 0) 
    {
        printf("Invalid bit range [%d:%d]\n", m, n);
        return reg; // Return original register if range is invalid
    }

    // Create a mask to clear bits [m:n]
    uint32_t mask = ((1U << (m - n + 1)) - 1) << n;
    reg &= ~mask; // Clear bits [m:n]

    // Prepare the value to be set in bits [m:n]
    uint32_t valueShifted = (value << n) & mask;

    // Update the register with the new value
    reg |= valueShifted;

    return reg;
}



int main() 
{
    uint32_t reg = 0xFFFF0000; // Example register value
    uint32_t value = 0x5;      // Value to set in bits [7:4]
    int m = 7;                 // Most significant bit of the field
    int n = 4;                 // Least significant bit of the field

    uint32_t updatedReg = updateBits(reg, value, m, n);
    printf("Original Register: 0x%X\n", reg);
    printf("Updated Register : 0x%X\n", updatedReg);

    return 0;
}