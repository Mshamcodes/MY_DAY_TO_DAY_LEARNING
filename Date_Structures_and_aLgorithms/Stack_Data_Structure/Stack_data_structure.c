// Understanding the stack data structure: A stack is a linear data structure that follows the Last In First Out (LIFO) principle, meaning the last element added to the stack is the first one to be removed. It can be implemented using arrays or linked lists.
// Two main operations are performed on a stack:
// 1. Push: Add an element to the top of the stack.
// 2. Pop: Remove the top element from the stack.

// A stack can be implemented using a linked list or an array. In this example, we will implement a stack using a fixed size array.

#include <stdio.h>
#include <stdlib.h>

#define MAX 20 // Define the maximum size of the stack

// Define the structure for the stack
struct stack {
    int size;                                                           // Current size of the stack
    int top;                                                            // Index of the top element in the stack
    int *arr;                                                           // Array to hold the stack elements
};

// Function to check if the stack is empty
int isEmpty(struct stack *s) 
{
    return s->top == -1;                                                // Return 1 if the stack is empty, otherwise return 0
}

int isFull(struct stack *s) 
{
    return s->top == s->size - 1;                                       // Return 1 if the stack is full, otherwise return 0
}

// Function to push an element onto the stack
void push(struct stack *s, int value) 
{
    if (isFull(s)) 
    {
        printf("Stack Overflow! Cannot push %d onto the stack.\n", value);
        return;
    }
    s->top++;                                                           // Increment the top index
    s->arr[s->top] = value;                                             // Add the value to the stack
    printf("Pushed %d onto the stack.\n", value);
}

// Function to pop an element from the stack
int pop(struct stack *s) 
{
    if (isEmpty(s)) 
    {
        printf("Stack Underflow! Cannot pop from an empty stack.\n");
        return -1;                                                      // Return -1 to indicate the stack is empty
    }
    int poppedValue = s->arr[s->top];                                   // Retrieve the top element from the stack
    s->top--;                                                           // Decrement the top index
    printf("Popped %d from the stack.\n", poppedValue);
    return poppedValue;
}

/* Function to print the elements of the stack from top to bottom */
void printStack(struct stack *s)
{
    if (isEmpty(s)) {
        printf("Stack is empty.\n");
        return;
    }
    printf("Stack elements (top to bottom): ");
    for (int i = s->top; i >= 0; i--) {
        printf("%d ", s->arr[i]);
    }
    printf("\n");
}

int main()
{
    // Create a stack and initialize its properties
    struct stack *s = (struct stack *)malloc(sizeof(struct stack));
    s->size = MAX;                                                      // Set the maximum size of the stack
    s->top = -1;                                                        // Initialize the top index to -1 (indicating an empty stack)
    s->arr = (int *)malloc(s->size * sizeof(int));                      // Allocate memory for the stack array

    // Check if the stack is empty
    // Example operations on the stack can be added here, such as push and pop functions
    printf("Is the stack empty? %s\n", isEmpty(s) ? "Yes" : "No");
    printf("Is the stack full? %s\n", isFull(s) ? "Yes" : "No");

    printStack(s);                                                      // Print the current elements in the stack

    // Push some elements onto the stack
    push(s, 10);
    push(s, 20);
    push(s, 30);
    push(s, 40);
    
    printStack(s);                                                      // Print the current elements in the stack after pushing
    printf("Is the stack empty? %s\n", isEmpty(s) ? "Yes" : "No");
    printf("Is the stack full? %s\n", isFull(s) ? "Yes" : "No");

    // Pop some elements from the stack
    pop(s); // Pop the top element from the stack
    pop(s); // Pop another element from the stack

    printStack(s);                                                      // Print the current elements in the stack after popping
    printf("Is the stack empty? %s\n", isEmpty(s) ? "Yes" : "No");
    // Free allocated memory before exiting
    free(s->arr);
    free(s);

    return 0;
}



