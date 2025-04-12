// Covering the basiss of pointers in C
// 1. start with a simple program that uses the pointer to print the address of a variable
// 2. then print the value of the variable using the pointer

// note - > a pointer is a variable that stores the memory address of another variable, it stores the address 
// where the value is stored in the memory.


#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a = 11; // global variable
    int *p = &a; // pointer to a   ( pointer defination and initialization )

    printf("The value of a is %d\n", a); // value of a 
    printf("The address of a is %p\n", &a); // address of a
    printf("The address of a is using the pointer var is %p\n", (void*)p); // address of 'a' using pointer var  
    printf("The value of a is using the pointer var is %d\n", *p); // value of 'a' using pointer var
    printf("The address of p is %p\n", &p); // address of p

    return 0;
}


