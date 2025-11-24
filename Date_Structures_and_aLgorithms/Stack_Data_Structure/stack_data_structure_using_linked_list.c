// Understanding stack data structure using linked list
// Objective: Implement a stack data structure using a linked list in C.

#include <stdio.h>
#include <stdlib.h>

// Define the structure for a node in the linked list
struct Node 
{
    int data;                   // Data part of the node
    struct Node* next;          // Pointer to the next node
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
    newNode->next = stack->top;   // Link the new node to the previous top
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
    struct Node* temp = stack->top;   // Store the current top node
    int poppedValue = temp->data;     // Get the data from the top node
    stack->top = stack->top->next;    // Update the top pointer to the next node
    free(temp);                       // Free the memory of the popped node
    return poppedValue;               // Return the popped value
}

// Function to peek at the top element of the stack without removing it
int peek(struct Stack* stack) 
{
    if (isEmpty(stack)) 
    {
        printf("Stack is empty! Cannot peek.\n");
        return -1;  // Return -1 to indicate the stack is empty
    }
    return stack->top->data;  // Return the data of the top node
}

// Funtion to print the stack elements
void printStack(struct Stack* stack) 
{
    struct Node* current = stack->top;
    printf("Stack elements: ");
    while (current != NULL) 
    {
        printf("%d ", current->data);  // Print the data of the current node
        current = current->next;       // Move to the next node
    }
    printf("\n");
}

// Driver code to test the stack implementation
int main()
{
    struct Stack* stack = createStack();  // Create a new stack

    push(stack, 10);  // Push elements onto the stack
    push(stack, 20);
    push(stack, 30);

    printStack(stack);  // Print the current stack elements

    printf("Top element is %d\n", peek(stack));  // Peek at the top element

    printf("Popped element is %d\n", pop(stack)); // Pop elements from the stack
    printf("Popped element is %d\n", pop(stack));

    printf("Top element is %d\n", peek(stack));  // Peek at the top element again

    printStack(stack);  // Print the current stack elements

    return 0;
}


