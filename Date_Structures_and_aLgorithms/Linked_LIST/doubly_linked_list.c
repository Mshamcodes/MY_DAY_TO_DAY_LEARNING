// Understand the concepts of doubly linked list with the help of example code

#include <stdio.h>
#include <stdlib.h>

// Define the structure for a node in the doubly linked list
struct node {
    int data;
    struct node *prev;
    struct node *next;
};

// Function to do doubly linked list traversal
void doublyLinkedListTraversal(struct node *ptr)
{
    printf("Doubly linked list Traversal:\n");
    while(ptr != NULL)
    {        
        printf("Element: %d\n", ptr->data); // Print the current node's data
        ptr = ptr->next; // Move to the next node
    }
    printf("End of Doubly Linked List\n");
}

// Function to search an element in the doubly linked list
int searchElement(struct node *head, int key)
{
    int position = 1;

    while (head != NULL)
    {
        if (head->data == key)
        {
            return position;
        }
        head = head->next;
        position++;
    }

    return -1;
}

// Function to insert a new node at the start of the doubly linked list
void insertAtStart(struct node **head, int newData)
{
    // Allocate memory for the new node
    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    newNode->data = newData;

    // Make the next of the new node as head and previous as NULL
    newNode->next = *head;    // The main difference is the need to update the prev pointer in a doubly linked list, which is not present in a singly linked list. Otherwise, the logic for linking the new node to the current head is similar.
    newNode->prev = NULL;
    
    // Change prev of head node to new node
    if (*head != NULL)
    {
        (*head)->prev = newNode;
    }
    
    // Move the head to point to the new node
    *head = newNode;
}

// Function to insert a new node at the end of the doubly linked list
void insertAtEnd(struct node **head, int newData)
{
    // Allocate memory for the new node
    struct node *newNode = (struct node *)malloc(sizeof(struct node));
    struct node *last = *head; // Used to traverse the list

    newNode->data = newData; // Assign data to the new node
    newNode->next = NULL; // Set next of the new node to NULL

    // If the linked list is empty, make the new node as head
    if (*head == NULL)
    {
        newNode->prev = NULL;
        *head = newNode;
        return;
    }

    // Otherwise, traverse to the last node
    while (last->next != NULL)
    {
        last = last->next;
    }

    // Change next of last node
    last->next = newNode;

    // Make last node as previous of new node
    newNode->prev = last;
}


int main()
{
    struct node * head;
    head = (malloc(sizeof(struct node))); // Allocate memory for the head node

    struct node * second;
    second = (malloc(sizeof(struct node))); // Allocate memory for the second node

    struct node * third;
    third = (malloc(sizeof(struct node))); // Allocate memory for the third node

    struct node * fourth;
    fourth = (malloc(sizeof(struct node))); // Allocate memory for the fourth node

    // Link 1st and 2nd node
    head->data = 1; // Assign data to the head node
    head->prev = NULL; // Set the previous pointer of the head node to NULL
    head->next = second; // Link the head node to the second node

    // Link 2nd and 3rd node
    second->data = 2; // Assign data to the second node
    second->prev = head; // Link the previous pointer of the second node to the head node
    second->next = third; // Link the second node to the third node
    
    // Link 3rd and 4th node
    third->data = 3; // Assign data to the third node
    third->prev = second; // Link the previous pointer of the third node to the second node
    third->next = fourth; // Link the third node to the fourth node

    // Link 4th and 5th node
    fourth->data = 4; // Assign data to the fourth node
    fourth->prev = third; // Link the previous pointer of the fourth node to the third node
    fourth->next = NULL; // Set the next pointer of the fourth node to NULL

    // Print the doubly linked list
    doublyLinkedListTraversal(head); // Call the function to traverse the doubly linked list

    // Insert a new node at the start of the doubly linked list
    insertAtStart(&head, 0);
    printf("After inserting at start:\n");
    doublyLinkedListTraversal(head); // Call the function to traverse the doubly linked list again

    // Insert a new node at the end of the doubly linked list
    insertAtEnd(&head, 5);
    printf("After inserting at end:\n");
    doublyLinkedListTraversal(head); // Call the function to traverse the doubly linked list again

    int key = 3;
    int position = searchElement(head, key);

    if (position != -1)
    {
        printf("Element %d found at position %d\n", key, position);
    }
    else
    {
        printf("Element %d not found in the linked list\n", key);
    }

    // Free the allocated memory
    free(head); // Free the memory of the head node
    free(second); // Free the memory of the second node
    free(third); // Free the memory of the third node
    free(fourth); // Free the memory of the fourth node
    return 0; // Return 0 to indicate successful execution
}











