// INTERVIEW LEVEL QUESTIONS ON CALLBACKs


// Q1 
// #include <stdio.h>
// void A() { printf("A "); }
// void B(void (*ptr)()) { (*ptr)(); printf("B "); }

// int main() {
//     void (*fptr)() = A;
//     B(fptr);
//     return 0;
// }
// OUTPUT:
// A B


// Q2.
// What is the correct way to define and call a callback function in C?

// void call(void (*f)()) { f(); }
// void call(void (*f)()) { (*f)(); }

// OUTPUT 
// BOTH


// q3.
// #include <stdio.h>
// void fun(void (*cb)(void)) { cb(); }

// int main() {
//     void (*fptr)() = NULL;
//     fun(fptr);
// }

// // output 
// // Runtime crash (Segmentation fault)

// // q4.
// #include <stdio.h>
// void A(int x) { printf("A%d ", x); }
// void B(int x) { printf("B%d ", x); }

// void (*select(int n))(int) {
//     if (n % 2 == 0) return A;
//     else return B;
// }

// int main() {
//     (*select(5))(3);
//     return 0;
// }

// // OUTPUT :
// // B3


// // Q5. 
// #include <stdio.h>
// void foo(void (*cb)(int), int v) { cb(v); }
// void bar(int n) { printf("%d ", n * 2); }

// int main() {
//     void (*f)(int) = bar;
//     foo(f, 5);
//     return 0;
// }

// // OUTPUT:
// // 10

// // Q6.
// #include <stdio.h>
// void one() { printf("1 "); }
// void two() { printf("2 "); }
// void three() { printf("3 "); }

// void (*arr[])(void) = { one, two, three };

// int main() {
//     void (**ptr)(void) = arr;
//     (**(ptr + 1))();
//     return 0;
// }

// // OUTPUT:
// // 2

// // Q7.
// #include <stdio.h>
// void hello() { printf("Hello "); }
// void world() { printf("World"); }

// void call(void (**cb)(void)) {
//     (**cb)();
// }

// int main() {
//     void (*p)() = hello;
//     call(&p);
//     p = world;
//     call(&p);
//     return 0;
// }

// // OUTPUT:
// // Hello World

// // Q8.
// #include <stdio.h>
// void callback(int x) { printf("%d ", x); }

// void trigger(void (*f)(int)) {
//     for (int i = 0; i < 3; i++) f(i);
// }

// int main() {
//     void (*fptr)(int) = callback;
//     (*fptr)(5);
//     fptr = NULL;
//     trigger(fptr);
// }

// // OUTPUT:
// // 5 and then segmentation fault

// // Q9
// #include <stdio.h>
// void fun(int n) { printf("%d ", n); }

// int main() {
//     void (*(*fptr))(int) = fun;
//     fptr(10);
//     return 0;
// }

// // OUTPUT:
// // Compilation error

// // q10
// #include <stdio.h>
// void inner(int n) { printf("Inner:%d ", n); }

// void outer(void (*cb)(int)) {
//     for (int i = 1; i <= 2; ++i) cb(i);
// }

// int main() {
//     outer(inner);
//     return 0;
// }

// // OUTPUT
// // Inner:1 Inner:2
