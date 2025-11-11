// QUESTION: 6
// Perform real-time operations on bits: set, clear, toggle, and check
// Objective - In Port B : Set bits 2 and 5, clear bits 0 , 3 and 7 and if bit 4 is high, then invert bit 1


#include <stdio.h>
#include <stdint.h>


#define MASK(x) ((unsigned char) (1 << (x)))

// Function to set specific bits
void manage_port_b()
{
    uint8_t port_b = 0b00000000; // Initial state of Port B

    // Set bits 2 and 5
    port_b |= MASK(2);
    port_b |= MASK(5);

    // Clear bits 0, 3, and 7
    port_b &= ~MASK(0);
    port_b &= ~MASK(3);
    port_b &= ~MASK(7);

    // Check if bit 4 is high, then invert bit 1
    if (port_b & MASK(4)) 
    {
        port_b ^= MASK(1);
    }

    printf("Final state of Port B: 0b");
    for (int i = 7; i >= 0; i--) 
    {
        printf("%d", (port_b >> i) & 1);
    }
    printf("\n");
}

int main()
{
    manage_port_b();
    return 0;
}

