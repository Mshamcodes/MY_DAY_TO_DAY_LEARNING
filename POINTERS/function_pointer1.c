// Understand the basics of function pointers in C 
// Create a simple program that uses function pointers to call different functions based on user inpu

#include <stdio.h> // include standard input output header file
#include <stdlib.h> // include standard library header file


// sum function to perform addition
int sum(int a, int b)
{
    return a + b; // return the sum of a and b
}

// Function to perform subtraction
int sub(int a, int b)
{
    return a - b; // return the difference of a and b
}

// Function to perform multiplication
int mul(int a, int b)
{
    return a * b; // return the product of a and b
}

// Function to perform division
int divison(int a, int b)
{
    return a / b; // return the quotient of a and b
}

// Function to display my name
void displaymyName()
{
    printf("My name is Mahadev GI. I love to learn C programming.\n"); // print the text
}



// Function to demonstrate the use of function pointers
int main()
{
    void (*fun_ptr1)(); // function pointer declaration
    int (*fun_ptr)(int, int); // function pointer declaration
    
    fun_ptr1 = displaymyName; // assign the address of the function to the function pointer
    fun_ptr1(); // call the function using the function pointer 

    fun_ptr = &sum; // assign the address of the function to the function pointer
    int a = 5, b = 10; // variables to store the numbers
    int result = fun_ptr(a, b); // call the function using the function pointer
    printf("The sum of %d and %d is %d\n", a, b, result); // print the result

    int dereferenced_result = (*fun_ptr)(10, 10); // dereference the function pointer and call the function
    
    printf("The sum of %d and %d is %d\n", a, b, dereferenced_result); // print the result


    // Function pointer array to store the addresses of the functions
    int (*fun_ptr_array[])(int, int) = {sum, sub, mul, divison}; // array of function pointers

    printf("The sum of %d and %d is %d\n", a, b, fun_ptr_array[0](a, b)); // call the sum function using the function pointer array
    printf("The difference of %d and %d is %d\n", a, b, fun_ptr_array[1](a, b)); // call the sub function using the function pointer array
    printf("The product of %d and %d is %d\n", a, b, fun_ptr_array[2](a, b)); // call the mul function using the function pointer array
    printf("The quotient of %d and %d is %d\n", a, b, fun_ptr_array[3](a, b)); // call the div function using the function pointer array 

    return 0; // return success
}