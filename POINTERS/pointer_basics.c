// Covering the basiss of pointers in C
// 1. start with a simple program that uses the pointer to print the address of a variable
// 2. then print the value of the variable using the pointer

// note - > a pointer is a variable that stores the memory address of another variable, it stores the address 
// where the value is stored in the memory.


#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a = 11;                                                                 // global variable

    int *p = &a;                                                                // pointer to a   ( pointer defination and initialization )
    void *p2 = &p;                                                              // void pointer to p ( pointer to pointer )
    const int *p3 = 10;
    int const *p4 = 12;
    int * const p5 = 13; 

    printf("The value of a is %d\n", a);                                        // value of a 
    printf("The address of a is %p\n", &a);                                     // address of a
    printf("The address of p is %p\n", &p);                                     // address of p
    printf("The address of p2 is %p\n", &p2);                                   // address of p2
    printf("The address of a using the pointer var p is %p\n", (void*)p);       // address of 'a' using pointer var  
    printf("The value of a is using the pointer var p is %d\n", *(int*)p);      // value of 'a' using pointer var p
    printf("The address of a using the pointer var p2 is  %p\n", (void*)p2);    // address of p using void pointer
    printf("The value of a using the pointer var p2 is %d\n", **(int**)p2);     // value of a using pointer variable p2
    printf("The value of a is using the pointer var p3 is %d\n", *(int*)p3);  
    printf("The value of a is using the pointer var p4 is %d\n", *(int*)p4);  
    printf("The value of a is using the pointer var p is %d\n", *(int*)p5);  


    return 0;
}


// FOR REFERENCE
// Output: 

// The value of a is 11
// The address of a is 000000000061FE4C
// The address of p is 000000000061FE40
// The address of p2 is 000000000061FE38
// The address of a using the pointer var p is 000000000061FE4C
// The value of a is using the pointer var p is 11
// The address of a using the pointer var p2 is  000000000061FE40
// The value of a using the pointer var p2 is 11
