// Write the code for understading the bit manipulations in C programming language through BITWISE operators.
#include <stdio.h>

int main() 
{
    // declare two variables for the bitwise operations
    unsigned int a = 5, b = 9;
    signed int signe_num = -12;
    unsigned int unsigne_num = signe_num; 

    if (signe_num == unsigne_num)
    {
        printf("Both are equal. As per the formulae (-x = 2^n - x) it should be equal\n");
    }
    else
    {
        printf("Both are not equal\n");
    }

    // Check signed and unsigned number values
    printf("The signed number is %u and its unsigned number is %u\n", signe_num, unsigne_num);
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



