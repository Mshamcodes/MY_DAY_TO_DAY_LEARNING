// QUESTION 3: Implement single linked list 


#include <stdio.h>
#include <stdlib.h>

struct node{
    int value;
    struct node *next;
};

// Fucntion to perfrom linked list traverasl
struct node *LinkedListTraversal(struct node *ptr)
{
    printf("Linked list traversal\n");
    while(ptr != NULL)
    {
        printf("ELEMENT: %d\n", ptr->value);
        ptr = ptr->next;
    }
    return ptr;
}

struct node *InsertNodeinFIRST(struct node*head)
{
    struct node *newNode;
    newNode = malloc(sizeof(struct node));
    newNode->value = 0;
    newNode->next = head;
    head = newNode;
    return head;
}


struct node *DeletenodeinFIRST(struct node*head)
{
    struct node *temp;
    temp = head;
    head = head->next;
    free(temp);
    return head;
}

struct node *findMiddleOFlinkedList(struct node *head)
{
    struct node *slow = head;
    struct node *fast = head;

    while(fast != NULL && fast->next != NULL)
    {
        slow = slow->next;
        fast = fast->next->next;
    }
    return slow;
}

// fucntion to find loop in linked list
struct node *detectNodeloopinLinkedList(struct node *head)
{
    struct node *slow = head;
    struct node *fast = head;
    
    while(fast != NULL && fast->next != NULL)
    {
        slow = slow->next;
        fast = fast->next->next;

        if(fast == slow)
        {
            return slow; // Loop detected
        }   
    }
    return NULL;
}

int main()
{
    // Create the head node
    struct node *head;
    head = (malloc(sizeof(struct node)));

    // Create the second node
    struct node *second;
    second = (malloc(sizeof(struct node)));

    // Create the third node
    struct node *third;
    third = (malloc(sizeof(struct node)));

    // Link 1st and 2nd node
    head->value = 1;
    head->next = second;

    // Link 2nd and 3rd node
    second->value = 2;
    second->next = third;
    // Terminate the list at the third node
    third->value = 3;
    third->next = NULL;

    // Print the linked list
    printf("Printing the original linked list\n");
    LinkedListTraversal(head);

    // Insert a new node at the beginning
    head = InsertNodeinFIRST(head);
    printf("After insertion at first:\n");

    // Print the linked list after insertion
    LinkedListTraversal(head);  

    // Delete a node at the beginning
    head = DeletenodeinFIRST(head);

    printf("After deletion at first:\n");
    // Print the linked list after deletion
    LinkedListTraversal(head);

    struct node *middleNode = findMiddleOFlinkedList(head);
    printf("The middle node value is: %d\n", middleNode->value);

    struct node *loopNode = detectNodeloopinLinkedList(head);
    if(loopNode != NULL)
    {
        printf("Loop detected at node with value: %d\n", loopNode->value);
    }
    else
    {
        printf("No loop detected in the linked list.\n");
    }
    
    return 0;

}

