// Write a program to delete a node from a doubly linked list 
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

// Function to delete a node from the doubly linked list
void deleteNode(struct node **head, struct node *delNode)
{
    // Base case
    if (*head == NULL || delNode == NULL)
    {
        return;
    }

    // If node to be deleted is the head node
    if (*head == delNode)
    {
        *head = delNode->next; // Change head
    }

    // Change next only if the node to be deleted is NOT the last node
    if (delNode->next != NULL)
    {
        delNode->next->prev = delNode->prev;
    }
    if (delNode->next != NULL)
    {
        delNode->next->prev = delNode->prev;
    }

    // Change prev only if the node to be deleted is NOT the first node
    if (delNode->prev != NULL)
    {
        delNode->prev->next = delNode->next;
    }

    // Finally, free the memory occupied by delNode
    free(delNode);
}

// Driver program to test the above functions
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

    // Delete the second node (value 2)
    deleteNode(&head, second);
    printf("After deleting second node:\n");
    doublyLinkedListTraversal(head); // Call the function to traverse the doubly linked list again

    // Free the allocated memory
    free(head); // Free the memory of the head node
    free(third); // Free the memory of the third node
    free(fourth); // Free the memory of the fourth node

    return 0;
}