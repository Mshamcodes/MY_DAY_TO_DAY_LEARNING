// Basic C program interview question level 1

#include <stdio.h>
#include <stdlib.h>


const int x = 10;
volatile int *reg = 0x4000;


int main()
{   
    while(*reg == 0)
    {
        printf("Waiting...\n");
    }
}

