// Understanding stack data structure using linked list
// Objective: Implement a stack data structure using a linked list in C.

#include <stdio.h>
#include <stdlib.h>

// Define the structure for a node in the linked list
struct Node 
{
    int data;                   // Data part of the node
    struct Node* next;         // Pointer to the next node
};

// Define the structure for the stack
struct Stack 
{
    struct Node* top;          // Pointer to the top node of the stack
};

// Function to create a new node
struct Node* createNode(int data) 
{
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

// Function to initialize the stack
struct Stack* createStack() 
{
    struct Stack* stack = (struct Stack*)malloc(sizeof(struct Stack));
    stack->top = NULL;  // Initialize the top pointer to NULL
    return stack;
}

// Function to check if the stack is empty
int isEmpty(struct Stack* stack) 
{
    return stack->top == NULL;  // Return 1 if the stack is empty, otherwise return 0
}

// Function to push an element onto the stack
void push(struct Stack* stack, int data) 
{
    struct Node* newNode = createNode(data);
    newNode->next = stack->top;  // Link the new node to the previous top
    stack->top = newNode;         // Update the top pointer to the new node
}

// Function to pop an element from the stack
int pop(struct Stack* stack) 
{
    if (isEmpty(stack)) 
    {
        printf("Stack Underflow! Cannot pop from an empty stack.\n");
        return -1;  // Return -1 to indicate the stack is empty
    }
    struct Node* temp = stack->top;  // Store the current top node
    int poppedValue = temp->data;     // Get the data from the top node
    stack->top = stack->top->next;    // Update the top pointer to the next node
    free(temp);                       // Free the memory of the popped node
    return poppedValue;               // Return the popped value
}


