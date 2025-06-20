// Create the logic fot bitwise operations in C programming language through BITWISE operators.

#include <stdio.h>
#include <stdbool.h>

// function used for getBit 
bool getBit(int num , int i)
{
    return ((num & (1 << i)) != 0);

}

// function used for setBit
int setBit(int num, int i)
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


int main()
{
    int num = 12;
    int i = 2;
    int v = 1;
    printf("The %dth bit of %d is %d\n", i, num, getBit(num, i));
    printf("The %dth bit of %d is %d\n", i, num, setBit(num, i));
    printf("The %dth bit of %d is %d\n", i, num, clearBit(num, i));
    printf("The %dth bit of %d is %d\n", i, num, updateBit(num, i, v));
    return 0;
}



