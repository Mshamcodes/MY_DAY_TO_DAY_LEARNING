// Objective: Create a linked list code and perform basic operation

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

// Function to perfrom reverse a linked list
void LinkedListReversa(struct node *head)
{
    struct node *newNode = head;
    struct node *prevnode = NULL;
    struct node *nextnode;

    while( newNode != NULL)
    {
        nextnode = newNode->next;
        newNode->next = prevnode;

        prevnode = newNode;
        newNode = prevnode;
    }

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
    LinkedListTraversal(head);
    
    LinkedListReversa(head);

    LinkedListTraversal(head);

    return 0;
}

