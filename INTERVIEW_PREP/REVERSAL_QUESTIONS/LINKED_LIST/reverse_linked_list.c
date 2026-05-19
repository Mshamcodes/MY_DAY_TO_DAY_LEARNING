// Reverse Linked list cases 

// 1. Standard reversal of a linked list
// 2. Reverse a linked list in groups of size k
// 3. Reverse a linked list between positions m and n
// 4. Reverse a linked list till a given target node


#include <stdio.h>
#include <stdlib.h>

// Structure node
struct node {
    int data;
    struct node *next;
};

// Create a new node
struct node *CreateNode(int data)
{
    struct node *newNode = malloc(sizeof(struct node));
    newNode->data = data;
    newNode->next = NULL;

    return newNode;
}

// Linked list PRINTING function
struct node *LinkedListTraversal(struct node *ptr)
{
    while(ptr != NULL)
    {
        printf("%d",ptr->data);
        ptr = ptr->next;
    }
    printf("\n");
    return ptr;
}


// 1. Standard reversal of a linked list
struct node *ReverseLinkedList(struct node *head)
{
    struct node *curr = head;
    struct node *prev = NULL;
    struct node *next = NULL;

    while(curr != NULL)
    {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    return prev;
}


// 2. Reverse a linked list in groups of size k
struct node *ReverseLinkedList_till_K(struct node *head, int k)
{
    if(head == NULL || k <= 1)
    {
        return head;
    }

    struct node *curr = head;
    struct node *prev = NULL;
    struct node *next = NULL;

    struct node *temp = head;
    int count = 0;

    // Traverse the first k nodes of the linked list and reverse them
    while(temp != NULL  && count < k)
    {
        temp = temp->next;
        count++;
    }

    if(count < k)
    {
        return head; // Return the head if there are less than k nodes
    }

    count = 0;
    while(curr != NULL && count < k)
    {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
        count++;
    }
    if(next != NULL)
    {
        head->next = ReverseLinkedList_till_K(next, k);
    }
    return prev;
}

// 3. Reverse a linked list between positions m and n
struct node *ReverseLinkedList_between_m_and_n(struct node *head, int m , int n)
{
    if(head == NULL || m >= n)
    {
        return head;
    }

    struct node *curr = head;
    struct node *prev = NULL;
    struct node *next = NULL;

    int count = 1;
    while(curr != NULL && count < m)
    {
        prev = curr;
        curr = curr->next;
        count++;
    }

    struct node *connection = prev;
    struct node *tail = curr;
    prev = NULL;

    while(curr != NULL && count <= n)
    {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
        count++;
    }

    if(connection != NULL)
    {
        connection->next = prev;
    }
    else
    {
        head = prev;
    }
    tail->next = curr;
    return head;
}


// 4. Reverse a linked list till a given target node
struct node *ReverseLinkedList_till_Target(struct node *head, int target)
{
    if(head == NULL)
    {
        return NULL;
    }

    if(head->data == target)
    {
        return head; // Return the head if the target node is found
    }

    struct node *curr = head;
    struct node *prev = NULL;
    struct node *next = NULL;

    while(curr != NULL)
    {
        next = curr->next;
        curr->next = prev;
        prev = curr;

        if(curr->data == target)
        {
            head->next = next;
            return prev;
        }

        curr = next;
    }

    return ReverseLinkedList(prev); // Restore the list if target was not found
}


// Main function 
int main()
{
    struct node *head = CreateNode(1);
    head->next = CreateNode(2);
    head->next->next = CreateNode(3);   
    head->next->next->next = CreateNode(4);
    head->next->next->next->next = CreateNode(5);

    printf("Original linked list:\n");
    LinkedListTraversal(head);

    // printf("-------------------------------\n");

    head = ReverseLinkedList(head);
    printf("Reversed linked list:\n");
    LinkedListTraversal(head);

    // printf("-------------------------------\n");

    head = ReverseLinkedList_till_K(head, 2);
    printf("Reversed linked list in groups of k:\n");

    LinkedListTraversal(head);

    // printf("-------------------------------\n");

    head = ReverseLinkedList_between_m_and_n(head, 2, 4);
    printf("Reversed linked list between m and n:\n");
    LinkedListTraversal(head);

    // printf("-------------------------------\n");

    head = ReverseLinkedList_till_Target(head, 2);
    printf("Reversed linked list till target:\n");
    LinkedListTraversal(head);

    // printf("-------------------------------\n");

    return 0;
}

