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
// 21. Dangling pointer - stores the address of a variable that has been freed, it is used to access the members of a dangling pointer using a pointer
// BONUS : Pointer to dangling pointer - stores the address of a dangling pointer, it is used to access the members of a dangling pointer using a pointer

#include <stdio.h>
#include <stdlib.h>
#include <string.h> 

#define LOG_MESSAGE printf

// Function for integer pointer
void integer_pointer() 
{
    LOG_MESSAGE("Integer Pointer Example\n");
    int my_num = 10;  // Declare an integer variable
    int *p = &my_num; // Pointer to integer variable
    LOG_MESSAGE("Integer Value: %d, Address: %p\n", my_num, (void *)&my_num);
    LOG_MESSAGE("Integer Pointer: Value = %d, Address = %p\n", *p, (void *)p);
    LOG_MESSAGE("Sizeof int pointer %u\n", sizeof(p));

}

// Function for character pointer
void character_pointer()
{
    LOG_MESSAGE("Character Pointer Example\n");
    char character = 'A'; // Declare a character variable
    char *ptr = &character; // Pointer to character variable
    LOG_MESSAGE("Character Pointer: Value = %c, Address = %p\n", *ptr, (void *)ptr);
    LOG_MESSAGE("Sizeof CHAR pointer %u\n", sizeof(ptr));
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
    int *ptr = arr;   //    initialize the pointer to array type (gives the first element address arr[0])
    //int *ptr = &arr;   //    Invalid declaration cause assigning a pointer to an array (int (*)[3]) to a pointer to an integer (int *) is not allowed because they point to different types of memory structures.
    
    int (*ptr1)[3] = &arr;  //  valid declaration cause assigning a pointer to an array type (int (*)[3]) to a pointer to an integer (int *) is allowed because they point to the same type of memory structure.

    LOG_MESSAGE("Array Pointer: First element = %d, Address = %p\n", *ptr, (void *)ptr);
    LOG_MESSAGE("Array Pointer: First element = %d, Address = %p\n", *ptr1, (void *)ptr1);
    LOG_MESSAGE("Array Pointer: Second element = %d, Address = %p\n", *(ptr + 1), (void *)(ptr + 1));
    LOG_MESSAGE("Array Pointer: Third element = %d, Address = %p\n", *(ptr + 3), (void *)(ptr + 2));
    LOG_MESSAGE("Size of array pointer: %zu bytes\n", sizeof(ptr));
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

// Function for Pointer to structure 
void pointer_to_structure() 
{
    LOG_MESSAGE("Pointer to Structure Example\n");
    struct myStruct 
    {
        int num;
        char name[10];
        float percentage;
    };
    struct myStruct my_sturct_obj = {10, "Mahadev", 90.5}; // Declare a structure variable
    struct myStruct *ptr = &my_sturct_obj; // Pointer to structure
    LOG_MESSAGE("Pointer to Structure: num = %d, name = %s, percentage = %.2f", ptr->num, ptr->name, ptr->percentage);
}

// Function for Pointer to union
void pointer_to_union() 
{
    LOG_MESSAGE("Pointer to Union Example\n");
    union myUnion 
    {
        int num;
        char name[10];
        float percentage;
    };
    union myUnion my_union_obj; // Declare a union variable
    union myUnion *ptr = &my_union_obj; // Pointer to union

    my_union_obj.num = 10; // Assign to `num` 
    LOG_MESSAGE("Pointer to Union: num = %d\n", ptr->num);
    
    strcpy(my_union_obj.name, "Mahadev"); // Assign to `name`  
    LOG_MESSAGE("Pointer to Union: name = %s\n", ptr->name);     
    
    my_union_obj.percentage = 90.0f; // Assign to `percentage`           // not if I assign the percentage before char then the union will override the value of percentage with the value of char name. the last assigned value will be stored in the union. 
    LOG_MESSAGE("Pointer to Union: percentage = %.2f\n", ptr->percentage);   

    LOG_MESSAGE("Pointer to Union: Size of pointer = %zu\n", sizeof(ptr));
}

// function for pointer to enum
void pointer_to_enum() 
{
    LOG_MESSAGE("Pointer to Enum Example\n");
    enum myEnum 
    { 
        RED, 
        GREEN, 
        BLUE 
    };
    enum myEnum color1 = RED; // Declare an enum variable
    enum myEnum *ptr1 = &color1; // Pointer to enum variable
    LOG_MESSAGE("Pointer to Enum: Value = %d, Address = %p\n", *ptr1, (void *)ptr1);
    enum myEnum color2 = GREEN; // Declare an enum variable
    enum myEnum *ptr2 = &color2; // Pointer to enum variable
    LOG_MESSAGE("Pointer to Enum: Value = %d, Address = %p\n", *ptr2, (void *)ptr2);
    LOG_MESSAGE("Size of enum pointer: %zu bytes\n", sizeof(ptr2));
    LOG_MESSAGE("Size of enum: %zu bytes\n", sizeof(color2));
    enum myEnum color3 = BLUE; // Declare an enum variable
    enum myEnum *ptr3 = &color3; // Pointer to enum variable
    LOG_MESSAGE("Pointer to Enum: Value = %d, Address = %p\n", *ptr3, (void *)ptr3);
}

// funtion to pointer to typedef
void pointer_to_typedef() 
{
    LOG_MESSAGE("Pointer to Typedef Example\n");
    typedef struct myTypedef{
        int num;
        char name[10];
        float percentage;
    } myTypedef; // Define a typede; 
    struct myTypedef my_typedef_obj = {10, "Mahadev", 90.5}; // Declare a typedef variable
    myTypedef *ptr = &my_typedef_obj; // Pointer to typedef variable
    LOG_MESSAGE("Pointer to Typedef: num = %d, name = %s, percentage = %.2f\n", ptr->num, ptr->name, ptr->percentage);
}

// Function to demonstrate pointer to const
void pointer_to_const() 
{
    LOG_MESSAGE("Pointer to Const Example\n");
    const int num = 10; // Declare a const variable
    const int *ptr = &num; // Pointer to const variable
    LOG_MESSAGE("Pointer to Const: Value = %d, Address = %p\n", *ptr, (void *)ptr);
    // *ptr = 20; // Error: cannot modify value of const variable
}

// Function to demonstrate pointer to volatile
void pointer_to_volatile() 
{
    LOG_MESSAGE("Pointer to Volatile Example\n");
    volatile int num = 10; // Declare a volatile variable (num is declared as volatile, meaning the compiler must always read its value from memory, not from a register or cache.)
    volatile int *ptr = &num; // Pointer to volatile variable
    LOG_MESSAGE("Pointer to Volatile: Value = %d, Address = %p\n", *ptr, (void *)ptr);
    // *ptr = 20; // Error: cannot modify value of volatile variable
}

// Function to demonstrate pointer to restrict
void pointer_to_restrict() 
{
    LOG_MESSAGE("Pointer to Restrict Example\n");
    int num = 10; // Declare a variable
    int *restrict ptr = &num; // Pointer to variable with restrict qualifier
    
    LOG_MESSAGE("Pointer to Restrict: Value = %d, Address = %p\n", *ptr, (void *)ptr);
    // *ptr = 20; // Error: cannot modify value of variable with restrict qualifier
}

// Function to demonstrate pointer to static
void pointer_to_static() 
{
    LOG_MESSAGE("Pointer to Static Example\n");
    static int num = 10; // Declare a static variable
    static int *ptr = &num; // Pointer to static variable
    LOG_MESSAGE("Pointer to Static: Value = %d, Address = %p\n", *ptr, (void *)ptr);
    // *ptr = 20; // Error: cannot modify value of static variable
}

// Function to demonstrate dangling pointer 
// A dangling pointer is a pointer that points to a memory location that has been freed or deallocated.
// Accessing a dangling pointer can lead to undefined behavior, as the memory location may no longer hold valid data.
// In this example, we will create a dangling pointer by freeing the memory allocated to it and then trying to access it.
// Note: This is just for demonstration purposes. In practice, you should avoid using dangling pointers.
void dangling_pointer()
{
    int *ptr = (int *)malloc(sizeof(int));
    *ptr = 10; // Assign value to allocated memory
    LOG_MESSAGE("Dangling Pointer: Value = %d, Address = %p\n", *ptr, (void *)ptr);
    free(ptr); // Free allocated memory
    // ptr = NULL; // Set pointer to NULL to avoid dangling pointer

    // LOG_MESSAGE("Dangling Pointer: Value = %d, Address = %p\n", *ptr, (void *)ptr); // Undefined behavior: accessing freed memory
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
    LOG_MESSAGE("\n");
    pointer_to_structure();
    LOG_MESSAGE("\n");
    pointer_to_union();
    LOG_MESSAGE("\n");
    pointer_to_enum();
    LOG_MESSAGE("\n");
    pointer_to_typedef();
    LOG_MESSAGE("\n");
    pointer_to_const();
    LOG_MESSAGE("\n");
    pointer_to_volatile();
    LOG_MESSAGE("\n");
    pointer_to_restrict();
    LOG_MESSAGE("\n");
    pointer_to_static();
    LOG_MESSAGE("\n");
    dangling_pointer();
    LOG_MESSAGE("\n");

    LOG_MESSAGE("====================================\n");
    return 0;
}


// OUTPUT:

// Pointer Types in C
// ====================================
// Integer Pointer Example
// Integer Pointer: Value = 10, Address = 000000000061FE14

// Character Pointer Example
// Character Pointer: Value = A, Address = 000000000061FE17

// Float Pointer Example
// Float Pointer: Value = 3.14, Address = 000000000061FE14
// Size of float pointer: 8 bytes
// Size of float_val: 4 bytes
// Size of float pointer: 8 bytes
// Size of float: 4 bytes

// Double Pointer Example
// Double Pointer: Value = 6.28, Address = 000000000061FE10
// Size of double pointer: 8 bytes
// Size of double_val: 8 bytes
// Size of double pointer: 8 bytes
// Size of double: 8 bytes

// Void Pointer Example
// Void Pointer: Address = 000000000061FE14
// Void Pointer: Value = 10
// Size of void pointer: 8 bytes

// Function Pointer Example
// Function Pointer: Function called using pointer

// Array Pointer Example
// Array Pointer: First element = 1, Address = 000000000061FE04
// Array Pointer: First element = 6422020, Address = 000000000061FE04
// Array Pointer: Second element = 2, Address = 000000000061FE08
// Array Pointer: Third element = 3, Address = 000000000061FE0C
// Size of array pointer: 8 bytes
// Size of array: 12 bytes
// Size of array pointer: 8 bytes

// Pointer to Pointer Example
// Pointer to Pointer: Value = 10
// Pointer to Pointer: Address of p = 000000000061FE1C
// Pointer to Pointer: Address of a = 000000000061FE1C
// Pointer to Pointer: Address of pp = 000000000061FE08
// Pointer to Pointer: Address of p = 000000000061FE10

// Pointer to Structure Example
// Pointer to Structure: num = 10, name = Mahadev, percentage = 90.50
// Pointer to Union Example
// Pointer to Union: num = 10
// Pointer to Union: name = Mahadev
// Pointer to Union: percentage = 90.00
// Pointer to Union: Address of union = 0000000000000008

// Pointer to Enum Example
// Pointer to Enum: Value = 0, Address = 000000000061FE04
// Pointer to Enum: Value = 1, Address = 000000000061FE00
// Size of enum pointer: 8 bytes
// Size of enum: 4 bytes
// Pointer to Enum: Value = 2, Address = 000000000061FDFC

// Pointer to Typedef Example
// Pointer to Typedef: num = 10, name = Mahadev, percentage = 90.50

// Pointer to Const Example
// Pointer to Const: Value = 10, Address = 000000000061FE14

// Pointer to Volatile Example
// Pointer to Volatile: Value = 10, Address = 000000000061FE14

// Pointer to Restrict Example
// Pointer to Restrict: Value = 10, Address = 000000000061FE14

// Pointer to Static Example
// Pointer to Static: Value = 10, Address = 0000000000404018

// Dangling Pointer: Value = 10, Address = 0000000000B524A0


// ====================================