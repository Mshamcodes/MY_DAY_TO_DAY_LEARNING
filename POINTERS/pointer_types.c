// Brief understanding of pointer types in C



// 1. Integer pointer - stores the address of an integer variable
// 2. Character pointer - stores the address of a character variable
// 3. Float pointer - stores the address of a float variable
// 4. Double pointer - stores the address of a double variable
// 5. Void pointer - stores the address of any data type, it is a generic pointer
// 6. Function pointer - stores the address of a function, it is used to call a function using a pointer
// 7. Array pointer - stores the address of an array, it is used to access the elements of an array using a pointer
// 8. Pointer to pointer - stores the address of a pointer, it is used to access the value of a pointer using another pointer
// 9. Pointer to function - stores the address of a function, it is used to call a function using a pointer
// 10. Pointer to array - stores the address of an array, it is used to access the elements of an array using a pointer
// 11. Pointer to structure - stores the address of a structure, it is used to access the members of a structure using a pointer
// 12. Pointer to union - stores the address of a union, it is used to access the members of a union using a pointer
// 13. Pointer to enum - stores the address of an enum, it is used to access the members of an enum using a pointer
// 14. Pointer to typedef - stores the address of a typedef, it is used to access the members of a typedef using a pointer
// 15. Pointer to const - stores the address of a const, it is used to access the members of a const using a pointer
// 16. Pointer to volatile - stores the address of a volatile, it is used to access the members of a volatile using a pointer
// 17. Pointer to restrict - stores the address of a restrict, it is used to access the members of a restrict using a pointer
// 18. Pointer to static - stores the address of a static, it is used to access the members of a static using a pointer
// 19. Pointer to extern - stores the address of an extern, it is used to access the members of an extern using a pointer
// 20. Pointer to register - stores the address of a register, it is used to access the members of a register using a pointer
// 21. Pointer to thread - stores the address of a thread, it is used to access the members of a thread using a pointer
// 22. Pointer to mutex - stores the address of a mutex, it is used to access the members of a mutex using a pointer
// 23. Pointer to condition variable - stores the address of a condition variable, it is used to access the members of a condition variable using a pointer
// 24. Pointer to semaphore - stores the address of a semaphore, it is used to access the members of a semaphore using a pointer
// 25. Pointer to file - stores the address of a file, it is used to access the members of a file using a pointer
// 26. Pointer to socket - stores the address of a socket, it is used to access the members of a socket using a pointer.

#include <stdio.h>

#define LOG_MESSAGE printf

// Function for integer pointer
void integer_pointer() 
{
    LOG_MESSAGE("Integer Pointer Example\n");
    int my_num = 10;  // Declare an integer variable
    int *p = &my_num; // Pointer to integer variable
    LOG_MESSAGE("Integer Pointer: Value = %d, Address = %p\n", *p, (void *)p);

}

// Function for character pointer
void character_pointer()
{
    LOG_MESSAGE("Character Pointer Example\n");
    char character = 'A'; // Declare a character variable
    char *ptr = &character; // Pointer to character variable
    LOG_MESSAGE("Character Pointer: Value = %c, Address = %p\n", *ptr, (void *)ptr);
}


// Function for float pointer
void float_pointer() 
{
    LOG_MESSAGE("Float Pointer Example\n");
    float float_val = 3.14; // Declare a float variable
    float *ptr = &float_val; // Pointer to float variable
    LOG_MESSAGE("Float Pointer: Value = %.2f, Address = %p\n", *ptr, (void *)ptr);
    LOG_MESSAGE("Size of float pointer: %zu bytes\n", sizeof(ptr));
    LOG_MESSAGE("Size of float_val: %zu bytes\n", sizeof(float_val));
    LOG_MESSAGE("Size of float pointer: %zu bytes\n", sizeof(float *));
    LOG_MESSAGE("Size of float: %zu bytes\n", sizeof(float));    

}

// Function for double pointer
void double_pointer() 
{
    LOG_MESSAGE("Double Pointer Example\n");
    double do_val = 6.28; // Declare a double variable
    double *ptr = &do_val;  // Pointer to double variable
    LOG_MESSAGE("Double Pointer: Value = %.2f, Address = %p\n", *ptr, (void *)ptr);
    LOG_MESSAGE("Size of double pointer: %zu bytes\n", sizeof(ptr));
    LOG_MESSAGE("Size of double_val: %zu bytes\n", sizeof(do_val));
    LOG_MESSAGE("Size of double pointer: %zu bytes\n", sizeof(double *));    
    LOG_MESSAGE("Size of double: %zu bytes\n", sizeof(double));
}

// Function for void pointer
void void_pointer() 
{
    LOG_MESSAGE("Void Pointer Example\n");
    int my_number = 10;  // Declare an integer variable
    void *ptr = &my_number;  // Void pointer to integer variable
    LOG_MESSAGE("Void Pointer: Address = %p\n", ptr);
    LOG_MESSAGE("Void Pointer: Value = %d\n", *(int *)ptr); // Cast to int pointer to dereference
    LOG_MESSAGE("Size of void pointer: %zu bytes\n", sizeof(ptr));
}

// Function for function pointer
void sample_function()   // Function to be called using pointer
{
    LOG_MESSAGE("Function Pointer: Function called using pointer\n");
}
void function_pointer() //  Function to demonstrate function pointer
{
    LOG_MESSAGE("Function Pointer Example\n");
    void (*func_ptr)() = sample_function;  // Declare a function pointer
    // LOG_MESSAGE("Function Pointer: Address of function = %p\n", (void *)func_ptr); // Print address of function
    func_ptr();     // Call the function using pointer
}

// Function for array pointer
void array_pointer() 
{
    LOG_MESSAGE("Array Pointer Example\n");
    int arr[] = {1, 2, 3};
    int *p = arr;
    LOG_MESSAGE("Array Pointer: First element = %d, Address = %p\n", *p, (void *)p);
    LOG_MESSAGE("Array Pointer: Second element = %d, Address = %p\n", *(p + 1), (void *)(p + 1));
    LOG_MESSAGE("Array Pointer: Third element = %d, Address = %p\n", *(p + 2), (void *)(p + 2));
    LOG_MESSAGE("Size of array pointer: %zu bytes\n", sizeof(p));
    LOG_MESSAGE("Size of array: %zu bytes\n", sizeof(arr));
    LOG_MESSAGE("Size of array pointer: %zu bytes\n", sizeof(int *));
}

// Function for pointer to pointer
void pointer_to_pointer() 
{
    LOG_MESSAGE("Pointer to Pointer Example\n");
    int num = 10;
    int *ptr = &num;
    int **ptr_to_ptr = &ptr;
    LOG_MESSAGE("Pointer to Pointer: Value = %d\n", **ptr_to_ptr);
    LOG_MESSAGE("Pointer to Pointer: Address of p = %p\n", (void *)ptr);
    LOG_MESSAGE("Pointer to Pointer: Address of a = %p\n", (void *)&num);
    LOG_MESSAGE("Pointer to Pointer: Address of pp = %p\n", (void *)&ptr_to_ptr);    
    LOG_MESSAGE("Pointer to Pointer: Address of p = %p\n", (void *)&ptr);
}


// Main function to call all examples
int main() 
{
    LOG_MESSAGE("Pointer Types in C\n");
    LOG_MESSAGE("====================================\n");
    integer_pointer();
    LOG_MESSAGE("\n");
    character_pointer();
    LOG_MESSAGE("\n");
    float_pointer();
    LOG_MESSAGE("\n");
    double_pointer();
    LOG_MESSAGE("\n");
    void_pointer();
    LOG_MESSAGE("\n");
    function_pointer();
    LOG_MESSAGE("\n");
    array_pointer();
    LOG_MESSAGE("\n");
    pointer_to_pointer();
    return 0;
}
