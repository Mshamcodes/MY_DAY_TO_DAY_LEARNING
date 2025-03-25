// Write the code for understading the bit manipulations in C programming language through BITWISE operators.
#include <stdio.h>

// declare two variables for the bitwise operations
unsigned int a = 5, b = 9;

int main() 
{
    // bitwise AND operation
    printf("a & b = %d\n", a & b);
    // bitwise OR operation
    printf("a | b = %d\n", a | b);
    // bitwise XOR operation
    printf("a ^ b = %d\n", a ^ b);
    // bitwise NOT operation
    printf("~a = %u\n", ~a);
    // bitwise left shift operation
    printf("a << 1 = %d\n", a << 1);
    // bitwise right shift operation
    printf("a >> 1 = %d\n", a >> 1);
    return 0;
}



