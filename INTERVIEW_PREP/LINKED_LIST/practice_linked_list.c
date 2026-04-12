// LINKED LIST PRACTICEE


#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};


struct node *LinkedListTraversal(struct node *ptr)
{
    printf("Linked list traversal\n");
    while(ptr != NULL)
    {
        printf("ELEMENT: %d\n", ptr->data);
        ptr = ptr->next;
    }
    return ptr;

}

struct node *ReverseLinkedList(struct node *head)
{
    struct node *curr = head;
    struct node *prev = NULL;
    struct node *new;

    while(curr != NULL)
    {
        new = curr->next;
        curr->next = prev;
        prev = new;
        new = prev;
    }
    return new;
}



int main()
{
    struct node *first;
    first = malloc(sizeof(struct node));
    
    struct node *second;
    second = malloc(sizeof(struct node));

    struct node *third;
    third = malloc(sizeof(struct node));

    struct node *fourth;
    fourth = malloc(sizeof(struct node));

    struct node *fifth;
    fifth = malloc(sizeof(struct node));

    first->data = 1;
    first->next = second;

    second->data = 2;
    second->next = third;

    third->data = 3;
    third->next = fourth;

    fourth->data = 4;
    fourth->next = fifth;

    fifth->data = 5;
    fifth->next = NULL;
}