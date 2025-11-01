// Linked list QUESTIONS
// Level - Hard

// Q1. Clone a linked list with random pointer

#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
    struct Node* random;
};

struct Node* createNode(int data) 
{
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = data;
    newNode->next = NULL;
    newNode->random = NULL;
    return newNode;
}

struct Node* cloneLinkedList(struct Node* head) 
{
    if (head == NULL) 
    {
        return NULL;
    }    
    // Create a copy of the linked list with random pointers

    // Step 1: Create a copy of each node and insert it next to the original node
    struct Node* curr = head;
    while (curr != NULL) 
    {
        struct Node* copy = createNode(curr->data);
        copy->next = curr->next;
        curr->next = copy;
        curr = copy->next;
    }

    // Step 2: Copy the random pointers
    curr = head;
    while (curr != NULL) 
    {
        if (curr->random != NULL) 
        {
            curr->next->random = curr->random->next;
        }
        curr = curr->next->next;
    }

    // Step 3: Separate the original and copied linked lists
    struct Node* original = head;
    struct Node* copy = head->next;
    struct Node* copyHead = copy;

    while (original != NULL) 
    {
        original->next = original->next->next;
        if (copy->next != NULL) 
        {
            copy->next = copy->next->next;
        }
        original = original->next;
        copy = copy->next;
    }

    return copyHead;
}

void printList(struct Node* head) 
{
    struct Node* curr = head;
    while (curr != NULL) 
    {
        printf("Data: %d, Random: %d\n", curr->data, curr->random ? curr->random->data : -1);
        curr = curr->next;
    }
}

int main() 
{
    // Create a linked list with random pointers
    struct Node* head = createNode(1);
    struct Node* second = createNode(2);
    struct Node* third = createNode(3);
    struct Node* fourth = createNode(4);

    head->next = second;
    second->next = third;
    third->next = fourth;

    head->random = third;  // 1 -> 3
    second->random = head; // 2 -> 1
    third->random = second; // 3 -> 2
    fourth->random = NULL;  // 4 -> NULL

    printf("Original Linked List:\n");
    printList(head);

    struct Node* clonedHead = cloneLinkedList(head);

    printf("\nCloned Linked List:\n");
    printList(clonedHead);

    return 0;
}