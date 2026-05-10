// Understanding the concept of linked list deletion

#include <stdio.h>
#include <stdlib.h>

// Define the structure for a node in the linked list
struct node {
    int newdata;
    struct node* next;
};

// Function to do linked list traversal
void linkedListTraversal(struct node* ptr)
{
    printf("Linked list Traversal:\n");
    while (ptr != NULL)
    {
        printf("Element: %d\n", ptr->newdata);
        ptr = ptr->next;
    }
}

// Function to delete a node at a given position
struct node * deleteNodeatFirst(struct node* head)
{
    // If the linked list is empty
    if(head == NULL)
    {
        printf("The linked list is empty.\n");
        return NULL;
    }

    struct node* temp = head;
    head = head->next;              // Move the head to the next node
    free(temp);                     // Free the memory of the deleted node
    return head;
}


// Function to delete a node in between two nodes
struct node * deleteNodeatBetween(struct node * head, int index_pos)
{
    // If the linked list is empty
    if(head == NULL)
    {
        printf("The linked list is empty.\n");
        return NULL;
    }

    // If the position is invalid
    if(index_pos <= 0)
    {
        printf("Invalid position.\n");
        return head;
    }

    // If the position is 1, delete the first node
    if(index_pos == 1)
    {
        // If deleting the first node, use deleteNodeatFirst
        return deleteNodeatFirst(head);
    }
    
    struct node* prev = head;
    struct node* curr = head->next;

    for(int i = 1; i < index_pos - 1; i++)
    {
        if(curr == NULL)
        {
            printf("Invalid position.\n");
            return head;
        }
        prev = curr;
        curr = curr->next;  
    }
    if(curr == NULL)
    {
        printf("Invalid position.\n");
        return head;
    }

    prev->next = curr->next; // Link the previous node to the next node
    free(curr); // Free the memory of the deleted node
    return head;
}


int main()
{
    // Create a head node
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
    head->newdata = 1;
    head->next = second;

    // Link 2nd and 3rd node
    second->newdata = 2;
    second->next = third;

    // Terminate the list at the third node
    third->newdata = 3;
    third->next = fourth;

    // Link 4th and 5th node
    fourth->newdata = 4;
    fourth->next = NULL;

    // Print the linked list
    printf("Printing the original linked list\n");
    linkedListTraversal(head);

    // Delete the first node
    head = deleteNodeatFirst(head);
    printf("After deletion:\n");

    // Print the linked list after deletion
    linkedListTraversal(head);  

    // Delete the node at position 2
    head = deleteNodeatBetween(head, 2);

    printf("After deletion:\n");
    // Print the linked list after deletion
    linkedListTraversal(head);
    
    return 0;

}
