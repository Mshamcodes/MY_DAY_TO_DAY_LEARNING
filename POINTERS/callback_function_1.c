// Create a basic program to understand the concpet of callback function

#include <stdio.h> // include standard input output header file
#include <stdlib.h> // include standard library header file

// Objective: 
// Define a calculate function that takes integer and an operation function pointer as arguments.
// The calculate function will call the operation function pointer and return the result.

typedef float (*operation_func)(int); // define a function pointer type for the operation function

// Callback function to perform square operation
float cb_square(int num) 
{
    return num * num; // return the square of the number
}

// Callback function to perform cube operation
float cb_cube(int num) 
{
    return num * num * num; // return the cube of the number
}


// Funtion to perform calculate function
float calculate(int num, operation_func operation) 
{
    return operation(num); // call the operation function pointer and return the result
}


int main()
{
    float result; // variable to store the result

    result = calculate(5, cb_square);
    printf("Square of 5 is: %f\n", result);  // print the result of square operation

    result = calculate(5, cb_cube);
    printf("Cube of 5 is: %f\n", result);  // print the result of cube operation

    return 0; // return success
}

