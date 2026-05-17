// Practice the linked list 


#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};


void linkedListTraversal(struct node *ptr)
{
    printf("The linked list\n");
    while(ptr != NULL)
    {
        printf("Element: %d\n", ptr->data);
        ptr = ptr->next;
    }
    printf("The end of list\n");
}

struct node* elementInsertAtFirst(struct node *head, int newData)
{
    struct node *newNode;
    newNode = (struct node*)malloc(sizeof(struct node));

    newNode->data = newData;
    newNode->next = head;

    return newNode;
}


struct node* elementInsertAtEnd(struct node *head, int newData)
{
    struct node *newNode;
    newNode = (struct node*)malloc(sizeof(struct node));

    newNode->data = newData;
    newNode->next = NULL;

    // If the list is empty, make the new node the head
    if (head == NULL)
    {
        return newNode;
    }

    // Otherwise, traverse to the end of the list
    struct node * temp = head;
    while (temp->next != NULL)
    {
        temp = temp->next; 
    }   
    // Link the last node to the new node
    temp->next = newNode;
    return head;
}


struct node* elementInsertInBetween(struct node *head, int newData, int index){

    struct node *newNode = (struct node*)malloc(sizeof(struct node));

    struct node *temp = head;
    int increament = 0;

    // Traverse to the node just before the desired index
    while(increament != index - 1)
    {
        temp = temp->next;                                  // Move to the next node
        increament++;                                       // Increment the counter
    }

    newNode->data = newData;                                // Assign data to the new node
    newNode->next = temp->next;                             // Link the new node to the next node
    temp->next = newNode;                                   // Link the previous node to the new node

    return head; 
}


struct node* deleteNodeatFirst(struct node * head)
{
    // If the linked list is empty
    if(head == NULL)
    {
        printf("The linked list is empty.\n");
        return NULL;
    }

    struct node* temp = head;       // Store the current head node
    head = head->next;              // Move the head to the next node
    free(temp);                     // Free the memory of the deleted node

    return head;
}


struct node* deleteNodeatEnd(struct node * head)
{
    // If the linked list is empty
    if(head == NULL || head->next == NULL)
    {
        printf("The linked list is empty.\n");
        free(head);                                       // Free the memory of the single node if it exists
        return NULL;
    }

    struct node* temp = head;
    struct node* prev = NULL;

    // Traverse to the last node
    while(temp->next != NULL)
    {
        prev = temp;                                  // Keep track of the previous node
        temp = temp->next;                            // Move to the next node
    }

    prev->next = NULL;                                // Unlink the last node
    free(temp);                                       // Free the memory of the deleted node

    return head;
}

struct node* deleteNodeatBetween(struct node * head, int index_pos)
{
    // If the linked list is empty
    if(head == NULL)
    {
        printf("The linked list is empty.\n");
        return NULL;
    }

    // If the position is invalid
    if(index_pos <= 0)
    {
        printf("Invalid position.\n");
        return head;
    }

    // If the position is 1, delete the first node
    if(index_pos == 1)
    {
        // If deleting the first node, use deleteNodeatFirst
        return deleteNodeatFirst(head);
    }
    
    struct node* prev = head;
    struct node* curr = head->next;

    for(int i = 1; i < index_pos - 1; i++)
    {
        if(curr == NULL)
        {
            printf("Invalid position.\n");
            return head;
        }
        prev = curr;
        curr = curr->next;
    }
    if(curr == NULL)
    {
        printf("Invalid position.\n");
        return head;
    }

    prev->next = curr->next; // Link the previous node to the next node
    free(curr);              // Free the memory of the deleted node
    return head;
}

struct node* DeleteNthNode(struct node *head, int pos)
{
    if (head == NULL) return NULL;

    // Case 1: delete first node
    if (pos == 1)
    {
        struct node *temp = head;
        head = head->next;
        free(temp);
        return head;
    }

    struct node *prev = NULL;
    struct node *curr = head;

    int count = 1;

    while (curr != NULL && count < pos)
    {
        prev = curr;
        curr = curr->next;
        count++;
    }

    // If position invalid
    if (curr == NULL)
        return head;

    prev->next = curr->next;
    free(curr);

    return head;
}

struct node* reverseLinkedList(struct node* head)
{
    struct node* prev = NULL;
    struct node* current = head;
    struct node* next = NULL;

    while(current != NULL)
    {
        next = current->next;                         // Store the next node
        current->next = prev;                         // Reverse the current node's pointer
        prev = current;                               // Move pointers one position ahead
        current = next;                               // Move to the next node
    }
    return prev;
}

struct node* middleNode(struct node* head) 
{
    struct node* slow = head;
    struct node* fast = head;

    while (fast != NULL && fast->next != NULL) {
        slow = slow->next;                           // Move slow pointer by one
        fast = fast->next->next;                     // Move fast pointer by two
    }

    return slow;                                    // Slow pointer is now at the middle node
}



int main()
{
    struct node *head;
    head = (struct node *)malloc(sizeof(struct node));
    
    struct node *second;
    second = (struct node *)malloc(sizeof(struct node));

    struct node *third;
    third = (struct node *)malloc(sizeof(struct node));

    struct node *fourth;
    fourth = (struct node *)malloc(sizeof(struct node));

    head->data = 1;
    head->next = second;

    second->data = 2;
    second->next = third;
    
    third->data = 3;
    third->next = fourth;

    fourth->data = 4;
    fourth->next = NULL;

    printf("------------------------------\n");
    linkedListTraversal(head);

    head = elementInsertAtFirst(head, 0);

    printf("------------------------------\n");
    linkedListTraversal(head);
    
    head = elementInsertAtEnd(head, 5);

    printf("------------------------------\n");
    linkedListTraversal(head);

    head = elementInsertInBetween(head, 9, 3);

    printf("------------------------------\n");
    linkedListTraversal(head);

    head = deleteNodeatFirst(head);

    printf("------------------------------\n");
    linkedListTraversal(head);

    head = deleteNodeatEnd(head);

    printf("------------------------------\n");
    linkedListTraversal(head);
    
    head = DeleteNthNode(head, 2);

    printf("------------------------------\n");
    linkedListTraversal(head);

    head = deleteNodeatBetween(head, 3);

    printf("------------------------------\n");
    linkedListTraversal(head);

    head = reverseLinkedList(head);

    printf("------------------------------\n");
    linkedListTraversal(head);

    printf("the middle of linked list %d\n",middleNode(head)->data);

    return 0;
}