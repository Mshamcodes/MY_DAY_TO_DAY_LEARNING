// Check how many bits are set to 1 in a given number

#include <stdio.h>

unsigned int countSetBits(unsigned int num) {
    unsigned int count = 0;
    while (num) {
        count += num & 1;       // Increment count if the last bit is 1
        num >>= 1;              // Right shift num to check the next bit
    }
    return count;
}

int main() {
    unsigned int number;
    printf("Enter a positive integer: ");
    scanf("%u", &number);

    unsigned int result = countSetBits(number);
    printf("Number of bits set to 1 in %u is: %u\n", number, result);
    
    return 0;
}
