// Calculate the square of a number using bit manipulation without using multiplication operator.

#include <stdio.h>
#include <stdlib.h>

void calculate_square(int num) 
{
    int square = 0;
    for (int i = 0; i < num; i++) 
    {
        square += num; // Add num to itself num times

    }
    printf("Square of %d is %d\n", num, square);
}

int main() 
{
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);
    calculate_square(num);
    return 0;
}
