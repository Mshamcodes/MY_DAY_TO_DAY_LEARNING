// INTERVIEW QUESTIONS ON FUNCTION POINTERS 


// Q1.

// #include <stdio.h>
// void func1() 
// { 
//     printf("1 "); 
// }
// void func2() 
// { 
//     printf("2 "); 
// }
// void (*selectFunc(int n))() 
// {
//     if (n == 1)
//         return func1;
//     else
//         return func2;
// }
// int main() 
// {
//     (*selectFunc(1))();
//     (*selectFunc(2))();
// }

// OUTPUT:
// 1 2

// Q2

// #include <stdio.h>

// void cmd_A() { printf("A "); }
// void cmd_B() { printf("B "); }
// void cmd_C() { printf("C "); }

// void (*cmd_table[3])() = { cmd_A, cmd_B, cmd_C };

// int main() {
//     for (int i = 0; i < 3; i++)
//         cmd_table[i]();
//     return 0;
// }


// OUTPUT:
// A B C


// Q3.

// #include <stdio.h>
// void p(int x) { printf("%d ", x); }
// void q(int x) { printf("%d", x*2); }
// void (*f[])(int) = { p, q };
// int main() {
//     for (int i = 0; i < 2; ++i) f[i](i + 3);
//     return 0;
// }

// OUTPUT:
// 3 8

// Q4

// #include <stdio.h>

// void fun(int n) { printf("%d\n", n); }

// int main() {
//     void (*ptr)(int) = fun;        // ptr → pointer to function
//     void (**fptr)(int) = &ptr;     // fptr → pointer to pointer to function

//     (**fptr)(10);                  // ✅ Call the function through both levels
//     (*ptr)(20);                    // ✅ Call the function through single level
//     return 0;
// }


// OUTPUT:
// 10 20


// Q5: What will be the output of the following code snippet?

// #include <stdio.h>

// struct node{
//     int a;
//     int b;
// };

// int main()
// {
//     struct node *ptr;
//     if(ptr && ptr->a)
//     {
//         ptr->a = 2;
//         printf("%p %d\n", ptr, ptr->a);
//     }
//     printf("not able to reach the code inside\n");

//     return 0;
// }

// output
// not able to reach the code inside
// If struct node *ptr = NULL; then it will cause a segmentation fault because ptr is NULL and dereferencing it to access ptr->a is invalid.
// To get a valid output inside the if condition, ptr should point to a valid memory location of struct node.
// eg - struct node n = {5, 10};   // 'a' = 5 → non-zero
    //  struct node *ptr = &n;


// Q6: What will be the output of the following code snippet?
// #include <stdio.h>

// int *func()
// {
//     int a = 10;
//     return &a;  // Returning address of local variable (dangling pointer)
// }

// int main()
// {
//     int *p = func();
//     printf("%d\n", *p);  // Undefined behavior: accessing dangling pointer
//     return 0;
// }

// Output:
// segmentation fault or garbage value
// Reason - We are trying to access the value of a local variable 'a' which is out of scope once the function func() returns.
// So by this way it shows it is a dangling pointer.
// To fix this, we can allocate memory dynamically using malloc() or return a static variable.


// Q7: What will be the output of the following code snippet?

#include <stdio.h>

void fun(int **p)
{
    int q = 10;
    *p = &q;  // Assigning address of local variable to pointer
}

int main()
{
    int r = 20;
    int *p = &r;
    fun(&p);
    printf("%d\n", *p);  // Undefined behavior: accessing dangling pointer
    return 0;
}
// Output:
// 10 

// Reason - In function fun(), we are assigning the address of local variable 'q' to pointer 'p'.
// Once the function fun() returns, 'q' goes out of scope, and 'p' becomes a dangling pointer.
// To fix this, we can allocate memory dynamically using malloc() or pass the address of a variable with a longer lifetime.

