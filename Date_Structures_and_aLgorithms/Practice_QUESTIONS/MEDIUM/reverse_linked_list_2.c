// LEET CODE question: Reverse Linked List II
// C Program to reverse a linked list (both singly and doubly linked list)

// PROBLEM STATEMENT:
// Given the head of a singly linked list and two integers left and right where left <= right, 
// reverse the nodes of the list from position left to position right, and return the reversed list.

/*
Input: head = [1,2,3,4,5], left = 2, right = 4
Output: [1,4,3,2,5]
Example 2:

Input: head = [5], left = 1, right = 1
Output: [5]
 

Constraints:

The number of nodes in the list is n.
1 <= n <= 500
-500 <= Node.val <= 500
1 <= left <= right <= n
*/

#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node* next;
};

// Function to reverse a portion of the linked list from position left to right
struct node* reverseBetweenlist(struct node* head, int left, int right)
{
    if(head == NULL || left == right)
    {
        return head;
    }

    struct node* dummy = (struct node*)malloc(sizeof(struct node));
    dummy->next = head;
    struct node* prev = dummy;
    for(int i = 1; i < left; i++)
    {
        prev = prev->next;
    }

    struct node* current = prev->next;
    struct node* next = NULL;

    for(int i = 0; i < right - left; i++)
    {
        next = current->next;
        current->next = next->next;
        next->next = prev->next;
        prev->next = next;
    }

    struct node* new_head = dummy->next;
    free(dummy);
    return new_head;
}

// Function to traverse and print the linked list
void linkedListTraversal(struct node* ptr)
{
    printf("The linked list:\n");
    while(ptr != NULL)
    {
        printf("Element: %d\n", ptr->data);
        ptr = ptr->next;
    }
    printf("End of list\n");
}

int main()
{
    struct node* head = (struct node*)malloc(sizeof(struct node));
    struct node* second = (struct node*)malloc(sizeof(struct node));
    struct node* third = (struct node*)malloc(sizeof(struct node));
    struct node* fourth = (struct node*)malloc(sizeof(struct node));
    struct node* fifth = (struct node*)malloc(sizeof(struct node));

    head->data = 1;
    head->next = second;

    second->data = 2;
    second->next = third;

    third->data = 3;
    third->next = fourth;

    fourth->data = 4;
    fourth->next = NULL;

    fifth->data = 5;
    fifth->next = NULL;

    printf("Original Linked List:\n");
    linkedListTraversal(head);

    int left = 2, right = 4;
    head = reverseBetweenlist(head, left, right);

    printf("Reversed Linked List from position %d to %d:\n", left, right);
    linkedListTraversal(head);

    // Free allocated memory
    struct node* temp;
    while (head != NULL)
    {
        temp = head;
        head = head->next;
        free(temp);
    }

    return 0;
}