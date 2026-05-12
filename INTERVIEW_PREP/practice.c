// LINKED LIST 

#include <stdio.h>
#include <stdlib.h>

// Create a struct node 

struct node {
    int data;
    struct node *next;
};


// Function to create a node
struct node *CreateNode(int newData)
{
    struct node *newNode;
    newNode = malloc(sizeof(struct node));

    newNode->data = newData;
    newNode->next = NULL;

    return newNode;
}

struct node* printLL(struct node *ptr)
{
    while(ptr != NULL)
    {
        printf("%d",ptr->data);
        ptr = ptr->next;
    }
    printf("\n");
}

struct node* ReverseList(struct node *head)
{
    struct node *curr = head;
    struct node *next = NULL;
    struct node *prev = NULL;

    while(curr != NULL)
    {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    return prev;
}



struct node *InsertAtBEGinning(struct node *head, int newData)
{
    struct node *newNode;
    newNode = malloc(sizeof(struct node));

    newNode->data = newData;
    newNode->next = head;

    return newNode;
}


struct node *END(struct node *head, int newData)
{
    struct node *newNode;
    newNode = malloc(sizeof(struct node));

    newNode->data = newData;
    newNode->next = NULL;

    struct node *temp = head;
    while(temp != NULL)
    {
        temp = temp->next;
    }
    temp->next = newNode;
    return head;
}








int main()
{
    struct node *head = CreateNode(1);
    head->next = CreateNode(2);
    head->next->next = CreateNode(3);
    head->next->next->next = CreateNode(4);
    head->next->next->next->next = CreateNode(5);

    printLL(head);

    head = ReverseList(head);

    printLL(head);

    head = InsertAtBEGinning(head,0);

    printLL(head);

    head = END(head, 6);

    printLL(head);

    return 0;
}

