// Linked list QUESTIONS
// Level - Medium

// Q1. Convert a singly linked list to a circular linked list

#include <stdio.h>
#include <stdlib.h>

// Define the structure for a node in the linked list
struct node {
    int data;
    struct node* next;
};

// Function to create a new node
struct node* createNode(int data) 
{
    struct node* newNode = (struct node*)malloc(sizeof(struct node));
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

// Function to print the circular linked list
// NOTE: This function should be used carefully so we are able to identify the output as circular linked list
void printCircularLinkedList(struct node* head) 
{
    if (head == NULL) 
    {
        return;
    }

    struct node* current = head;

    do 
    {
        printf("%d -> ", current->data);
        current = current->next;
    } 
    while (current != head && current != NULL);                     // KEY change - > Traverse until we reach the head again or if current is NULL 
    printf("(back to head)\n");
}


// Function to convert a singly linked list to a circular linked list using recursion
// void convertSingleToCircularLinkedListRecursive(struct node* head, struct node* current) 
// {
//     if (current->next == NULL) 
//     {
//         current->next = head; // Link the last node to the head to make it circular
//         return;
//     }
//     convertSingleToCircularLinkedListRecursive(head, current->next);
// }

// Function to convert a singly linked list to a circular linked list using iteration
struct node* convertSingleToCircularLinkedList(struct node* head) 
{
    if (head == NULL)
    {
        printf("The linked list is empty.\n");
        return NULL;
    }

    struct node* current = head;
    // Traverse to the last node
    while (current->next != NULL) 
    {
        current = current->next;
    }
    current->next = head;                                           // Link the last node to the head to make it circular
    return head;                                                    // Return the head of the circular linked list
}

int main() 
{
    // Create a singly linked list
    struct node* head = createNode(1);
    head->next = createNode(2);
    head->next->next = createNode(3);
    head->next->next->next = createNode(4);


    printf("Original Singly Linked List:\n");
    printCircularLinkedList(head);

    // Convert to circular linked list
    head = convertSingleToCircularLinkedList(head);
    // convertSingleToCircularLinkedListRecursive(head, head);
    printf("Converted to Circular Linked List:\n");

    // Print the circular linked list
    printCircularLinkedList(head);

    return 0;
}
