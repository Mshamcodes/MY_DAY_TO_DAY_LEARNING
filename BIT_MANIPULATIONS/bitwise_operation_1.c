// Create the logic fot bitwise operations in C programming language through BITWISE operators.

#include <stdio.h>
#include <stdbool.h>

// function used for getBit using left shift operation
bool getBit_using_left_shift(int num , int i)
{
    return ((num & (1 << i)) != 0);
};

// funtion used for getBit using right shift operation
bool getBit_using_right_shift(int num , int i)
{
    return (num >> i) & 1;
}

// function used for setBit
int setBitTo1(int num, int i)
{
    return num | (1 << i);  
}


// function used for clearBit
int clearBit(int num, int i)
{
    int mask = ~(1 << i);
    return num & mask;
}


// function used for updateBit
int updateBit(int num, int i, int v)
{
    int mask = ~(1 << i);
    return (num & mask) | (v << i);
}


bool isPowerOfTwo(int num)
{
    return num > 0 && (num & (num - 1)) == 0;
}

bool isPowerOf4OUR(int num)
{
    return num > 0 && (num & (num - 1)) == 0 && (num & 0x55555555) != 0;
}

bool isPowerOfSIXTEEN(int num)
{
    return num > 0 && (num & (num - 1)) == 0 && (num & 0x11111111) != 0;
}


int toggleBit(int num, int i)
{
    int mask = (1 << i);
    return num ^ mask;  
}

int rightMostSetBit(int num)
{
    return num & (~num); // Get the rightmost set bit using two's complement
}

int leftMostSetBit(int num)
{
    if (num == 0) 
    {
        return 0; // No bits are set
    }
    
    int msb = 1;
    while (num > 1) 
    {
        num >>= 1; // Right shift the number until it becomes 1
        msb <<= 1; // Left shift the msb to keep track of the position
    }
    return msb; // Return the leftmost set bit
}

// find unique number in an array where every element is repeated twice except one
int findUniqueNumber(int arr[], int size)
{
    int unique = 0;
    for (int i = 0; i < size; i++)
    {
        unique ^= arr[i]; // XOR will cancel out the repeated numbers and leave the unique number
    }
    return unique;
}

int findMissing(int *arr, int size)
{
    int xor1 = 0;
    int xor2 = 0;

    // XOR array
    for(int i = 0; i < size; i++)
    {
        xor1 ^= arr[i];
    }

    // XOR 1 to N
    for(int i = 1; i <= size + 1; i++)
    {
        xor2 ^= i;
    }

    return xor1 ^ xor2;
}

int main()
{
    int num = 16;
    int i = 2;
    int v = 1;

    int x = 2;
    if (x >> 1 == x)
        printf("YES\n");
    else
        printf("NO\n");

    printf("LEFT_SHIFT (GET_BIT): The %dth bit of %d is %d\n", i, num, getBit_using_left_shift(num, i));
    printf("RIGHT_SHIFT (GET_BIT): The %dth bit of %d is %d\n", i, num, getBit_using_right_shift(num, i));

    printf("SET_BIT: The %dth bit of %d is %d\n", i, num, setBitTo1(num, i));

    printf("CLEAR_BIT: The %dth bit of %d is %d\n", i, num, clearBit(num, i));
    
    printf("UPDATE_BIT: The %dth bit of %d is %d\n", i, num, updateBit(num, i, v));

    printf("TOGGLE_BIT: The %dth bit of %d is %d\n", i, num, toggleBit(num, i));

    printf("Is POWER OF TWO: %d\n",isPowerOfTwo(num));

    printf("Is POWER OF FOUR: %d\n",isPowerOf4OUR(num));

    printf("Is POWER OF SIXTEEN: %d\n",isPowerOfSIXTEEN(num));

    printf("RIGHT MOST SET BIT: %d\n", rightMostSetBit(num));

    int arr[] = {2, 3, 5, 4, 5, 3, 4};
    int arr2[] = {1, 2, 3, 4, 5, 6, 8}; // Missing number is 7
    int size = sizeof(arr) / sizeof(arr[0]);
    printf("The unique number in the array is: %d\n", findUniqueNumber(arr, size));
    printf("The missing number in the array is: %d\n", findMissing(arr2, size));
    return 0;
}





