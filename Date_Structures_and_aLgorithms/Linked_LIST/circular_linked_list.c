// Understand the Circular linked list

#include <stdio.h>
#include <stdlib.h>

// Define the structure for a node in the circular linked list
struct node {
    int data;
    struct node* next;
};


// Function to do circular linked list traversal
void circularLinkedList(struct node *head)
{
    struct node *ptr = head;
    printf("Circular Linked List Traversal:\n");
    do
    {
        printf("Element: %d\n", ptr->data);
        ptr = ptr->next;
    } while (ptr != head);                                      // Continue until we reach the head again
}

// reverse circular linked list
struct node *reverseCircularLinkedList(struct node *head)
{
    if (head == NULL || head->next == head) {
        return head; // Return the head if the list is empty or has only one node
    }

    struct node *prev = NULL;
    struct node *current = head;
    struct node *next = NULL;

    do {
        next = current->next; // Store the next node
        current->next = prev; // Reverse the current node's pointer
        prev = current;       // Move prev to the current node
        current = next;       // Move to the next node
    } while (current != head); // Continue until we reach the head again

    head->next = prev; // Update the last node's next pointer to point to the new head
    return prev;       // Return the new head of the reversed list
}

// Insert a new node at the start of the circular linked list
struct node *insertCircularNodeAtStart(struct node *head, int data)
{
    // Allocate memory for the new node
    struct node *newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = data;

    // If the list is empty
    if (head == NULL) {
        newnode->next = newnode;
        return newnode;
    }

    // Otherwise, insert the new node at the start
    struct node *temp = head->next;
    while (temp->next != head)
    {
        temp = temp->next;
    }
    // At this point, temp points to the last node of the circular linked list 
    temp->next = newnode;
    newnode->next = head;

    return newnode; // Return the new head
}

// Function to insert a new node at the end of the circular linked list
struct node *insertCircularNodeAtEnd(struct node *head, int data)
{
    // Allocate memory for the new node
    struct node *newnode = (struct node*)malloc(sizeof(struct node));
    newnode->data = data;

    // If the list is empty
    if (head == NULL) {
        newnode->next = newnode;
        return newnode;
    }

    // Otherwise, insert the new node at the end
    struct node *temp = head;
    while (temp->next != head)
    {
        temp = temp->next;
    }
    temp->next = newnode;
    newnode->next = head;

    return head;  // Return the head of the list which is now the last node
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
    fourth->next = head;

    circularLinkedList(head); // Call the function to traverse the circular linked list
    printf("End of Circular Linked List\n");
    
    head  = insertCircularNodeAtStart(head, 0); // Insert a new node at the start of the circular linked list
    printf("After inserting at the start:\n");
    circularLinkedList(head); // Call the function to traverse the circular linked list again
    printf("End of Circular Linked List\n");

    head = insertCircularNodeAtEnd(head, 5); // Insert a new node at the end of the circular linked list
    printf("After inserting at the end:\n");
    circularLinkedList(head); // Call the function to traverse the circular linked list again
    return 0;
}