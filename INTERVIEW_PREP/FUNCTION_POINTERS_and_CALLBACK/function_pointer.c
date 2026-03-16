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

