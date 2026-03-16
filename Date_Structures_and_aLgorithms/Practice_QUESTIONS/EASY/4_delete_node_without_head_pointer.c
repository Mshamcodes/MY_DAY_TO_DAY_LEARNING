// Linked list QUESTIONS
// Level - Easy

// Q4. Delete a node without head pointer in a singly linked list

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

// Function to delete a node without head pointer
void deleteNodeWithoutHead(struct node* nodeToDelete) 
{
    if (nodeToDelete == NULL || nodeToDelete->next == NULL) {
        printf("Cannot delete the last node or a null node without head pointer.\n");
        return;
    }
    
    struct node* nextNode = nodeToDelete->next;                 // Get the next node
    nodeToDelete->data = nextNode->data;                        // Copy data from next node to current node
    nodeToDelete->next = nextNode->next;                        // Link current node to the next of next node
    free(nextNode);                                             // Free memory of the next node
}

void printLinkedList(struct node* head) 
{
    struct node* temp = head;
    while (temp != NULL) 
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

int main()
{
    struct node* head = createNode(1);
    head->next = createNode(2);
    head->next->next = createNode(3);
    head->next->next->next = createNode(4);
    head->next->next->next->next = createNode(5);
    printf("Original Linked List: ");
    printLinkedList(head);

    // Delete the second node (value 2)
    deleteNodeWithoutHead(head->next);
    printf("Linked List after deleting node 2: ");
    printLinkedList(head);

    return 0;
}
