// Pointer exercise code for self practice

#include <stdio.h>
#include <stdlib.h>

void mypointer_fun(int n, int * square, double * cube, int * sum, double * average) 
{
    *square = n * n; // Calculate square
    *cube = n * n * n; // Calculate cube
    *sum = n + *square + (int)*cube; // Calculate sum
    *average = (double)(*sum) / 3.0; // Calculate average
}

int main()
{
    int n = 5; // Input number
    int square = 0; // Variable to store square
    double cube = 0.0; // Variable to store cube
    int sum = 0; // Variable to store sum
    double average = 0.0; // Variable to store average

    mypointer_fun(n, &square, &cube, &sum, &average); // Call function with pointers
    printf("Square: %d\n", square); // Print square
    printf("Sum: %d\n", sum); // Print sum
    printf("Average: %.2f\n", average); // Print average
    printf("Cube: %.2f\n", cube); // Print cube

    printf("Address of n: %p\n", (void *)&n); // Print address of n
    printf("Address of square: %p\n", (void *)&square); // Print address of square  
    printf("Address of cube: %p\n", (void *)&cube); // Print address of cube
    printf("Address of sum: %p\n", (void *)&sum); // Print address of sum

    return 0; // Return success
}