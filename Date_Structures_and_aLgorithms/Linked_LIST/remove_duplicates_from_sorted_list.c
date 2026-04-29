// Remove duplicates from sorted list
#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node* next;
};

void printList(struct node* head)
{
    while (head != NULL)
    {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

struct node* removeDuplicates(struct node* head)
{
    if (head == NULL)
    {
        return NULL;
    }
    struct node* current = head;
    while (current->next != NULL)
    {
        if (current->data == current->next->data)
        {
            struct node* temp = current->next;   // Make the current node as temp your current node next data
            current->next = current->next->next; // Skip the duplicate node 
            free(temp);                          // Free the memory of the duplicate node 
        }
        else
        {
            current = current->next;             // Move to the next node
        }
    }

    return head;
}

// Function to create a new node
struct node* createNode(int data)
{
    struct node* newNode = (struct node*)malloc(sizeof(struct node));

    if (newNode == NULL)
    {
        printf("Memory allocation failed\n");
        return NULL;
    }

    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

int main()
{
    struct node* head = createNode(1);
    head->next = createNode(1);
    head->next->next = createNode(2);
    head->next->next->next = createNode(3);
    head->next->next->next->next = createNode(3);

    printf("Original Linked List: ");
    printList(head);

    head = removeDuplicates(head);

    printf("Linked List after removing duplicates: ");
    printList(head);

    return 0;
}