/* Covering the basiss of pointers in C */

// 1. start with a simple program that uses the pointer to print the address of a variable
// 2. then print the value of the variable using the pointer
// 3. then print the address of the pointer variable itself
// 4. then print the value of the variable using a void pointer ( typecasting the void pointer to the appropriate type )
// 5. then print the value of the variable using a pointer to a constant integer ( pointer to a constant value )
// 6. then print the value of the variable using a constant pointer to an integer ( constant pointer to a variable )
// 7. then experiment with changing the value of the variable using different pointer variables ( constant pointer to an integer, pointer to a constant integer ) and observe the behavior ( compile-time errors for invalid operations )       


// POINTER DEFINATION : A pointer is a variable that stores the memory address of another variable, it stores the address where the value is stored in the memory.


#include <stdio.h>
#include <stdlib.h>

int main()
{
    int a = 11;                                                                 // global variable
    int b = 12;                                                                 // global variable

    int *p = &a;                                                                // pointer to a   ( pointer defination and initialization )
    void *p2 = &p;                                                              // void pointer to p ( pointer to pointer )

    const int *p3 = &b;                                                         // pointer to a constant integer ( pointer to a constant value -> the value cannot be changed through this pointer )
    int const *p4 = &b;                                                         // pointer to a constant integer ( pointer to a constant value -> the value cannot be changed through this pointer )
    int * const p5 = &b;                                                        // constant pointer to an integer ( pointer itself is constant -> the pointer cannot point to another variable, but the value can be changed through this pointer )

    printf("The value of a is %d\n", a);                                        // value of a 
    printf("The address of a is %p\n", &a);                                     // address of a
    printf("The address of p is %p\n", &p);                                     // address of p
    printf("The address of p2 is %p\n", &p2);                                   // address of p2
    printf("The address of a using the pointer var p is %p\n", (void*)p);       // address of 'a' using pointer var  
    printf("The value of a is using the pointer var p is %d\n", *(int*)p);      // value of 'a' using pointer var p
    printf("The address of a using the pointer var p2 is  %p\n", (void*)p2);    // address of p using void pointer
    printf("The value of p using the pointer var p2 is %d\n", **(int**)p2);     // value of a using pointer variable p2

    printf("The value of a is using the pointer var p3 is %d\n", *(int*)p3);    // value of a using pointer variable p3 ( pointer to a constant integer )
    printf("The value of a is using the pointer var p4 is %d\n", *(int*)p4);    // value of a using pointer variable p4 ( pointer to a constant integer )
    printf("The value of a is using the pointer var p is %d\n", *(int*)p5);     // value of a using pointer variable p5 ( constant pointer to an integer )

    /* Experimenting with changing the value of a using different pointer variables */

    //  1. change the value of a using pointer p5 ( constant pointer to an integer )
    *p5 = 15; // change the value of a using pointer p5 ( constant pointer to an integer )
    printf("The value of a after changing it using pointer var p5 is %d\n", *(int*)p5);  // value of a after changing it using pointer var p5 ( constant pointer to an integer )

    // 2. try to change the value of a using pointer p3 ( pointer to a constant integer ) - this will cause a compile-time error
    // *p3 = 20; // Uncommenting this line will cause a compile-time error because p3 is a pointer to a constant integer
    printf("The value of a after trying to change it using pointer var p3 is %d\n", *(int*)p3);  // value of a after trying to change it using pointer var p3 ( pointer to a constant integer )

    // 3. try to change the pointer p5 to point to another variable - this will cause a compile-time error
    // int c = 13; // another variable
    // p5 = &c; // Uncommenting this line will cause a compile-time error because p5 is a constant pointer to an integer
    printf("The value of a after trying to change the pointer var p5 to point to another variable is %d\n", *(int*)p5);  // value of a after trying to change the pointer var p5 to point to another variable ( constant pointer to an integer )

    // 4. try to change the pointer p3 to point to another variable - this is allowed because p3 is a pointer to a constant integer, not a constant pointer
    int c = 13; // another variable
    p3 = &c; // change the pointer p3 to point to another variable ( pointer to a constant integer )  
    printf("The value of c after changing the pointer var p3 to point to another variable is %d\n", *(int*)p3);  // value of c after changing the pointer var p3 to point to another variable ( pointer to a constant integer )

    // 5. try to change the pointer p4 to point to another variable - this is allowed because p4 is a pointer to a constant integer, not a constant pointer
    int d = 14; // another variable
    p4 = &d; // change the pointer p4 to point to another variable ( pointer to a constant integer )
    printf("The value of d after changing the pointer var p4 to point to another variable is %d\n", *(int*)p4);  // value of d after changing the pointer var p4 to point to another variable ( pointer to a constant integer )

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
// The address of p using the pointer var p2 is  000000000061FE40
// The value of a using the pointer var p2 is 11
// The value of a is using the pointer var p3 is 12
// The value of a is using the pointer var p4 is 12 
// The value of a is using the pointer var p is 12
// The value of a after changing it using pointer var p5 is 15
// The value of a after trying to change it using pointer var p3 is 12  
// The value of a after trying to change the pointer var p5 to point to another variable is 15
// The value of c after changing the pointer var p3 to point to another variable is 13
// The value of d after changing the pointer var p4 to point to another variable is 14


