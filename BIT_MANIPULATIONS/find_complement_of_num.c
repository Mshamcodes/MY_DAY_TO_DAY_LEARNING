// Find the complement of a number

#include <stdio.h>

int findComplement(int num) {
    int mask = 0;
    int temp = num;

    while(temp > 0)
    {
        mask = (mask << 1) | 1;
        temp = temp >> 1; 
    }

    return num ^ mask;
}

int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    printf("The complement of %d is %d\n", num, findComplement(num));
    return 0;
}