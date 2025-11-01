// Linked list QUESTIONS
// Level - Easy

// Q6. Remove duplicate elements from a sorted linked list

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

// Function to print the linked list
void printLinkedList(struct node* head) 
{
    struct node* temp = head;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}


// Function to remove duplicate elements from a sorted linked list
struct node* removeDuplicates(struct node* head) 
{
    if (head == NULL) 
    {
        return NULL;                                            // If the list is empty, return NULL
    }

    struct node* current = head;                                // Start with the head of the list

    while (current->next != NULL) 
    {
        // If the current node's data is equal to the next node's data
        if (current->data == current->next->data) 
        {
            struct node* temp = current->next;                  // Store the next node
            current->next = temp->next;                         // Skip the duplicate node
            free(temp);                                         // Free the memory of the duplicate node
        } 
        else 
        {
            current = current->next;                            // Move to the next node
        }
    }

    return head;                                                // Return the modified list without duplicates
}

// Driver code to test the removeDuplicates function
int main() {
    // Create a sorted linked list with duplicates: 1 -> 1 -> 2 -> 3 -> 3 -> 4
    struct node* head = createNode(1);
    head->next = createNode(1);
    head->next->next = createNode(2);
    head->next->next->next = createNode(3);
    head->next->next->next->next = createNode(3);
    head->next->next->next->next->next = createNode(4);

    printf("Original Linked List:\n");
    printLinkedList(head);

    // Remove duplicates from the sorted linked list
    head = removeDuplicates(head);

    printf("Linked List after removing duplicates:\n");
    printLinkedList(head);

    // Free the allocated memory
    struct node* temp;
    while (head != NULL) 
    {
        temp = head;
        head = head->next;
        free(temp);
    }

    return 0;
}
