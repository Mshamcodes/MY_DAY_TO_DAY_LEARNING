// Check if the given number is odd or even using bitwise operators

#include <stdio.h>

// First approach
void bitwise_AND_operation(int num)
{
    if ((num & 1) == 1)   // apply mask and check if the last bit is 1 or not
    {
        printf("The given number is odd\n");
    }
    else
    {
        printf("The given number is even\n");
    }
}

// Second approach
void bitwise_OR_operation(int num)
{
    if ((num | 1) == num)   // in case of odd number my final number will not be increamented
    {
        printf("The given number is odd\n");
    }
    else
    {
        printf("The given number is even\n");
    }
}

// third approach
void  bitwise_XOR_operation(int num)
{
    if ((num & 1) == 1)  // in case of odd number my final number will not be increamented and for even it will be increamneted
    {
        printf("The given number is odd\n");
    }
    else
    {
        printf("The given number is even\n");
    }
}

// fourth approach
void bitwise_NOT_operation(int num)
{
    if ((num & 1) == 1)  // apply mask and check if the last bit is 1 or not
    {
        printf("The given number is odd\n");
    }
    else
    {
        printf("The given number is even\n");
    }
}


// fifth approach
void leftshift_rightshift(int num)
{
    int my_number = (num >> 1) << 1;
    if (my_number == num)  // apply mask and check if the last bit is 1 or not
    {
        printf("The given number is even\n");
    }
    else
    {
        printf("The given number is odd\n");
    }
}


int main()
{
    unsigned int num;
    printf("Enter a decimal number: ");
    scanf("%d", &num);
    
    bitwise_AND_operation(num);
    printf("Output of bitwise_AND\n");
    bitwise_OR_operation(num);
    printf("Output of bitwise_OR\n");
    bitwise_XOR_operation(num);
    printf("Output of bitwise_XOR\n");
    bitwise_NOT_operation(num);
    printf("Output of bitwise_NOT\n");
    leftshift_rightshift(num);
    printf("Output of leftshift_rightshift\n");
    return 0;
}