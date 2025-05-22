// Objective: Understand the linked list insertion with the help of a code

#include <stdio.h>
#include <stdlib.h>

// Define the structure for a node in the linked list
struct node {
    int data;
    struct node* next;
};

// Function to do linked list traversal
void LinkedListTraversal(struct node* ptr)
{
    printf("Linked List Traversal:\n");
    while (ptr != NULL)
    {
        printf("Element: %d\n", ptr->data);
        ptr = ptr->next;
    }
    printf("End of Linked List\n");
}

// Function to insert a new node at the start of the linked list
struct node * insertNodeAtStart(struct node * head, int newData)
{
    // Allocate memory for the new node
    struct node * newNode = (struct node*)malloc(sizeof(struct node));
    // Assign data to the new node
    newNode->data = newData;
    // Make the new node point to the current head
    newNode->next = head;
    
    return newNode; // Return the new head
}

// Function to insert a new node at between two nodes
struct node * insertNodeInBetween(struct node * head, int newData, int index_pos)
{
    // Allocate memory for the new node
    struct node * newNode = (struct node*)malloc(sizeof(struct node));

    // Create a pointer to traverse the list
    struct node * temp = head;
    int increament = 0;

    // Traverse the list to find the position to insert
    while(increament != index_pos - 1)
    {
        temp = temp->next;                                  // Move to the next node
        increament++;                                       // Increment the counter
    }
    newNode->data = newData;                                // Link the previous data to new node
    newNode->next = temp->next;                             // Link the new node to the next node
    temp->next = newNode;                                   // Link the previous node to the new node

    return head;                                            // Return the head of the list
}

// Function to insert a new node at the end of the linked list
struct node * insertNodeAtEnd(struct node * head, int newData)
{
    // Allocate memory for the new node
    struct node * newNode = (struct node*)malloc(sizeof(struct node));
    newNode->data = newData;
    newNode->next = NULL;

    // If the list is empty, make the new node the head
    if (head == NULL)
    {
        return newNode;
    }

    // Otherwise, traverse to the end of the list
    struct node * temp = head;
    while (temp->next != NULL)
    {
        temp = temp->next;
    }

    // Link the last node to the new node
    temp->next = newNode;
    return head;
}

// Function to insert a new node after a given node
struct node * insertNodeAfter(struct node * prevNode, int newData)
{
    // Check if the given previous node is NULL
    if (prevNode == NULL)
    {
        printf("The given previous node cannot be NULL\n");
        return NULL;
    }

    // Allocate memory for the new node
    struct node * newNode = (struct node*)malloc(sizeof(struct node));
    newNode->data = newData;

    // Make the new node point to the next of the previous node
    newNode->next = prevNode->next;

    // Make the previous node point to the new node
    prevNode->next = newNode;

    return newNode;
}

int main()
{
    // Create the head node 
    struct node * head;
    head = (malloc(sizeof(struct node)));

    // Create the second node
    struct node * second;
    second = (malloc(sizeof(struct node)));

    // Create the third node
    struct node * third;
    third = (malloc(sizeof(struct node)));

    // Create the fourth node
    struct node * fourth;
    fourth = (malloc(sizeof(struct node)));

    // Link 1st and 2nd node
    head->data = 1;
    head->next = second;

    // Link 2nd and 3rd node
    second->data = 2;
    second->next = third;

    // Terminate the list at the third node
    third->data = 3;
    third->next = fourth;

    // Link 4th and 5th node
    fourth->data = 4;
    fourth->next = NULL;

    // Print the linked list
    printf("Printing the original linked list\n");
    LinkedListTraversal(head);

    // Insert a new node at the start of the linked list
    head = insertNodeAtStart(head, 0);                      // Insert 0 at the start

    printf("Linked List after insertion at start:\n");
    // Print the updated linked list after insertion at the start of node
    LinkedListTraversal(head);

    // Insert a new node at between the list
    head = insertNodeInBetween(head, 10, 2);                // Insert 10 at index 2

    printf("Linked List after insertion at index 2:\n");
    // Print the updated linked list after insertion at index 2
    LinkedListTraversal(head);

    printf("Linked List after insertion at end:\n");
    head = insertNodeAtEnd(head, 5);                        // Insert 5 at the end

    // Print the updated linked list after insertion at the end of node
    LinkedListTraversal(head);

    // Insert a new node after a given node
    head = insertNodeAfter(third, 20);                      // Insert 20 after the third node
    printf("Linked List after insertion after third node:\n");

    // Print the updated linked list after insertion after a given node
    LinkedListTraversal(head);

    return 0;
}



