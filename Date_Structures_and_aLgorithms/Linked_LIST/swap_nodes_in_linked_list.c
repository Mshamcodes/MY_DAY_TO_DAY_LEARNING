// Linked list problem for swapping two nodes in a linked list without swapping data

#include <stdio.h>
#include <stdlib.h>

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

void printList(struct node* head)
{
    while (head != NULL)
    {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

struct node* swapNodes(struct node* head, int k)
{
    struct node* first = head;
    struct node* second = head;
    struct node* temp = head;

    // Move first to kth node from beginning
    for (int i = 1; i < k; i++)
    {
        first = first->next;
    }

    // temp starts from kth node
    temp = first;

    // Move temp to end, and second with it
    // When temp reaches last node, second reaches kth node from end
    while (temp->next != NULL)
    {
        temp = temp->next;
        second = second->next;
    }

    // Swap values
    int value = first->data;
    first->data = second->data;
    second->data = value;

    return head;
}

// Driver code to test the above functions
int main()
{
    struct node* head = createNode(1);
    head->next = createNode(2);
    head->next->next = createNode(3);
    head->next->next->next = createNode(4);
    head->next->next->next->next = createNode(5);

    printf("Original list: ");
    printList(head);

    int k = 2;
    head = swapNodes(head, k);

    printf("List after swapping %dth node from beginning and end: ", k);
    printList(head);

    return 0;
}
