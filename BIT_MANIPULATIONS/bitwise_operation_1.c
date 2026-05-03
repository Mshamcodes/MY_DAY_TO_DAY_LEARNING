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


// int decide_right_shift(int x)
// {
//     if (x >> 1 == x)
//     {
//         printf("yes\n");
//     }
//     else
//     {
//         printf("No");
//     }

//     return x;
// }

int toggleBit(int num, int i)
{
    int mask = (1 << i);
    return num ^ mask;  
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
    // int val = decide_right_shift(-1);
    // printf("val = %d\n",val);
    
    return 0;
}





