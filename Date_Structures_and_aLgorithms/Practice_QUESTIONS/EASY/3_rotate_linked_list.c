// Linked list QUESTIONS
// Level - Easy

// Q3. Rotate a linked list to the left by k nodes
// Eg: Given a linked list 1 -> 2 -> 3 -> 4 -> 5 and k = 2, the rotated linked list will be 3 -> 4 -> 5 -> 1 -> 2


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

// Function to rotate the linked list by k nodes
struct node *rotateLinkedList(struct node *head, int k_val)
{
    if (head == NULL || k_val <= 0) 
    {
        return head;                                            // No rotation needed
    }

    // Rotate the linked list by k nodes
    for(int i = 0; i < k_val; i++)
    {
        struct node *current = head;
        while(current->next != NULL) 
        {
            current = current->next;                            // Traverse to the last node
        }

        current->next = head;                                   // Link the last node to the head
        current = current->next;                                // Move current to the new last node
        head = head->next;                                      // Move the head to the next node
        current->next = NULL;                                   // Set the next of the new last node to NULL
        printf("\n");
    }
    return head;                                                // Return the new head of the rotated linked list

}

void printLinkedList(struct node *head) 
{
    struct node *temp = head;
    while (temp != NULL) 
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}


// Driver code to test the rotateLinkedList function
int main() 
{
    // Create the linked list 1 -> 2 -> 3 -> 4 -> 5
    struct node *head = createNode(1);
    head->next = createNode(2);
    head->next->next = createNode(3);
    head->next->next->next = createNode(4);
    head->next->next->next->next = createNode(5);

    // Print the original linked list
    printf("Original Linked List: ");
    printLinkedList(head);

    // Rotate the linked list by k nodes
    int k_val = 2; // Number of nodes to rotate
    head = rotateLinkedList(head, k_val);

    // Print the rotated linked list
    printf("Rotated Linked List: ");
    printLinkedList(head);

    return 0;
}
