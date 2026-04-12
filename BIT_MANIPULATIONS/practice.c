
// PRACTICE QUESTIONS...


#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

// 1. Get bit
int GetBit(int num, int i)
{
    return (num & (num << i)) == 0;
}

int SetBit(int num, int i)
{
    return num | (num << i);
}

int ClearBit(int num, int i)
{
    int mask = (num << i);
    return num & ~mask;
}

int ToogleBit(int num, int i)
{
    return num ^ (num << i);
}

int Powerof2(int num)
{
    return num > 0 && (num & (num - 1)) == 0;
}

int updateBit(int num, int i, int v)
{
    int mask = ~(num << i);
    return (num & mask) | (v << i);
}

