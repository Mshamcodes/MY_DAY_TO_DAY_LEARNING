// Linked list QUESTIONS
// Level - Easy

// Q2. Reverse a linked list and a doubly linked list

#include <stdio.h>
#include <stdlib.h>

// Define the structure for a node in the linked list
struct node {
    int data;
    struct node* next;
};

// Define the structure for a node in the doubly linked list
struct dnode {
    int data;
    struct dnode* next;
    struct dnode* prev;
};


// Function to do linked list traversal
void singleLinkedListTraversal(struct node* ptr)
{
    printf("Linked List Traversal:\n");
    while (ptr != NULL)
    {
        printf("Element: %d\n", ptr->data);
        ptr = ptr->next;
    }
    printf("End of Linked List\n");
}

// Function to do doubly linked list traversal
void doublyLinkedListTraversal(struct dnode* ptr)
{
    printf("Doubly Linked List Traversal:\n");
    while (ptr != NULL)
    {
        printf("Element: %d\n", ptr->data);
        ptr = ptr->next;
    }
    printf("End of Doubly Linked List\n");
}

// Function to reverse single linked list
struct node* reverseLinkedList(struct node* head)
{
    struct node* prev = NULL;
    struct node* current = head;
    struct node* next = NULL;

    while (current != NULL)
    {
        next = current->next;                 // Store the next node
        current->next = prev;                 // Reverse the current node's pointer
        prev = current;                       // Move prev to current node
        current = next;                       // Move to the next node
    }
    
    return prev;                              // Return the new head of the reversed list
}

// Function to reverse doubly linked list
struct dnode* reverseDoublyLinkedList(struct dnode* head)
{
    struct dnode* temp = NULL;
    struct dnode* current = head;

    // Swap next and prev for all nodes
    while (current != NULL)
    {
        temp = current->prev;                 // Store the previous node
        current->prev = current->next;        // Reverse the previous pointer
        current->next = temp;                 // Reverse the next pointer
        current = current->prev;              // Move to the next node in the original order
    }

    // Return the new head of the reversed list
    if (temp != NULL)
    {
        head = temp->prev;                    // The last processed node is the new head
    } 
    return head;
}

// New approach print the linked list
// This is by creating a new node and linking it to the previous node
// Function to create a new node
struct node* createNode(int data)
{
    struct node* newNode = (struct node*)malloc(sizeof(struct node));
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

// Function to create a new doubly linked node
struct dnode* createDoublyNode(int data)
{
    struct dnode* newNode = (struct dnode*)malloc(sizeof(struct dnode));
    newNode->data = data;
    newNode->next = NULL;
    newNode->prev = NULL;
    return newNode;
}

// Driver code to test the reverse linked list function
int main()
{
    // Create the head node
    struct node* head = createNode(1);
    head->next = createNode(2);
    head->next->next = createNode(3);
    head->next->next->next = createNode(4);

    // Display the original linked list
    singleLinkedListTraversal(head);
    
    // Reverse the linked list
    head = reverseLinkedList(head);
    
    // Display the reversed linked list
    printf("Reversed Linked List:\n");
    singleLinkedListTraversal(head);

    // Create the head node for doubly linked list
    struct dnode* dhead = createDoublyNode(1);
    dhead->next = createDoublyNode(2);
    dhead->next->prev = dhead;
    dhead->next->next = createDoublyNode(3);
    dhead->next->next->prev = dhead->next;
    dhead->next->next->next = createDoublyNode(4);
    dhead->next->next->next->prev = dhead->next->next;

    // Display the original doubly linked list
    doublyLinkedListTraversal(dhead);

    // Reverse the doubly linked list
    dhead = reverseDoublyLinkedList(dhead);
    // Display the reversed doubly linked list
    printf("Reversed Doubly Linked List:\n");
    doublyLinkedListTraversal(dhead);

    // Free the allocated memory for linked list nodes
    struct node* temp;
    while (head != NULL) 
    {
        temp = head;
        head = head->next;
        free(temp);
    }

    // Free the allocated memory for doubly linked list nodes
    struct dnode* dtemp;
    while (dhead != NULL) 
    {
        dtemp = dhead;
        dhead = dhead->next;
        free(dtemp);
    }

    return 0;
}

// Given the head of a singly linked list and two integers left and right where left <= right, reverse the nodes of the list from position left to position right, and return the reversed list.
struct node* reverseBetween(struct node* head, int left, int right) {
    if (head == NULL || left == right) {
        return head; // No need to reverse if list is empty or left equals right
    }

    struct node* dummy = (struct node*)malloc(sizeof(struct node));
    dummy->next = head;
    struct node* prev = dummy;

    // Move prev to the node before the left position
    for (int i = 1; i < left; i++) {
        prev = prev->next;
    }

    struct node* current = prev->next;
    struct node* next = NULL;

    // Reverse the sublist from left to right
    for (int i = 0; i < right - left; i++) {
        next = current->next;
        current->next = next->next;
        next->next = prev->next;
        prev->next = next;
    }

    head = dummy->next;
    free(dummy);
    return head;
}

