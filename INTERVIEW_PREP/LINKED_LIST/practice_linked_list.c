// Linked List revision 
#include <stdio.h>
#include <stdlib.h>



// 1. Create a linked list and print
// 2. Insert at front, between and end
// 3, Delete at front, between and end
// 4. Reverse the list
// 5. Reverse till it reaches a target
// 6. Find middle of list
// 7. Detect loop in list
// 8. remove duplicate



// 1. create a linked list 

// My struct node 
struct node {
    int data;
    struct node *next;
};


// function to print the list
void printLL(struct node *ptr)
{
    while(ptr != NULL)
    {
        printf("%d",ptr->data);
        ptr = ptr->next;
    }
    printf("\n");
}


// function to create a node
struct node *CreateNode(int newData)
{
    struct node *newNode;
    newNode = malloc(sizeof(struct node));
    
    newNode->data = newData;
    newNode->next = NULL;
    
    return newNode;
}


// 2. Insert at front, between and end
struct node *InsertAtFirst(struct node *head, int newData)
{
    struct node *newNode;
    newNode = malloc(sizeof(struct node));
    
    newNode->data = newData;
    newNode->next = head;
    
    return newNode;
}

struct node *InsertAtEnd(struct node *head, int newData)
{
    struct node *newNode;
    newNode = malloc(sizeof(struct node));
    
    newNode->data = newData;
    newNode->next = NULL;
    
    if(head == NULL)
    {
        return head;
    }
    
    struct node *temp = head;
    while(temp->next != NULL)
    {
        temp = temp->next;
    }
    temp->next = newNode;
    return head;
}


struct node *InsertAtBetween(struct node *head, int newData, int index)
{
    struct node *newNode;
    newNode = malloc(sizeof(struct node));
    
    struct node *temp = head;
    int increament = 0;
    
    while(increament != index - 1)
    {
        temp = temp->next;
        increament++;
    }
    
    newNode->data = newData;
    newNode->next = temp->next;  
    temp->next = newNode;
    
    return head;
}

// 3. Delete at front, end and between
struct node *DeleteNodeAtFirst(struct node *head)
{
    if(head == NULL)
    {
        return head;
    }
    
    struct node *temp = head;
    head = head->next;
    free(temp);
    return head;
}


struct node *DeleteNodeAtEnd(struct node *head)
{
    struct node *temp = head;
    struct node *prev = NULL;
    
    while(temp->next != NULL)
    {
        prev = temp;
        temp = temp->next;
    }
    
    prev->next = NULL; 
    free(temp);
    return head;
}

struct node *DeleteNodeAtBetween(struct node *head, int index)
{
    struct node *prev = head;
    struct node *curr = head->next;
    
    for(int i = i; i < index - 1; i++)
    {
        if(curr == NULL)
        {
            return head;
        }
    }
    prev = curr;
    curr = curr->next;
    
    prev->next = curr->next;
    free(curr);
    
    return head;
}


// 4. Reverse the list
struct node *ReverseList(struct node *head)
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

// 5. Reverse till it reaches a target
struct node *ReverseLL_till_target(struct node *head, int target)
{
    
    if(head == NULL)
    {
        return NULL;
    }
    
    if(head->data == target)
    {
        return head;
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
    
    return prev;
}


// 6. Find middle of list
struct node *FindMiddleOfLL(struct node *head)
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


// 7. Detect loop in list
int DetectLoopInLL(struct node *head)
{
    struct node *slow = head;
    struct node *fast = head;
    
    while(fast != NULL && fast->next != NULL)
    {
        slow = slow->next;
        fast = fast->next->next;
        
        if(slow == fast)
        {
            return 1;  // loop detected
        }
    }
    return 0;// no loop 
}
    
// 8. remove duplicate
struct node *RemoveDuplicate(struct node *head)
{
    if(head == NULL)
    {
        return NULL;
    }
    struct node *curr = head;
    
    while(curr->next != NULL)
    {
        if(curr->data == curr->next->data)
        {
            struct node *temp = curr->next;
            curr->next = curr->next->next;
            free(temp);
        }
        else
        {
            curr = curr->next;
        }
    }
    return head;
}

    
int main()
{
    struct node *head = CreateNode(1);
    head->next = CreateNode(2);
    head->next->next = CreateNode(3);
    head->next->next->next = CreateNode(5);
    head->next->next->next->next = CreateNode(5);
    
    printLL(head);
    
    head = InsertAtFirst(head, 0);
    printLL(head);
    
    head = InsertAtEnd(head, 6);
    printLL(head);
    
    head = InsertAtBetween(head, 7, 3);
    printLL(head);
    
    head = DeleteNodeAtFirst(head);
    printLL(head);
    
    head = DeleteNodeAtEnd(head);
    printLL(head);
    
    head = DeleteNodeAtBetween(head, 3);
    printLL(head);
    
    
    head = ReverseList(head);
    printLL(head);
    
    head = ReverseLL_till_target(head, 2);
    printLL(head);
    
    printf("the MIDDLE of ll %d\n",FindMiddleOfLL(head)->data);
    
    if(DetectLoopInLL(head))
    {
        printf("loop detected\n");
    }
    else
    {
        printf("no loop detected\n");
    }
    
    head = RemoveDuplicate(head);
    printLL(head);
    
    return 0;    
}
