
#include <stdio.h>
#include <stdlib.h>

// Linked list structure
struct node {
    int data;
    struct node *next;
};

// print linked list 
struct node *PrintLinkedList(struct node *ptr)
{
    while(ptr != NULL)
    {
        printf("%d", ptr->data);
        ptr = ptr->next;
    }
    printf("\n");
}

// create struct node
struct node *CreateNode(int newdata)
{
    struct node *newNode;
    newNode = malloc(sizeof(struct node));
    
    newNode->data = newdata;
    newNode->next = NULL;
    
    return newNode;
}

// Revese the linked list 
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

// Reverse linked list between m and n 
struct node *ReverseLinkedList_between_m_and_n(struct node *head, int m, int n)
{
    if(head == NULL)
    {
        return NULL;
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
    
    struct node *conn = prev;
    struct node *tail = curr;
    
    while(curr != NULL && count <= n )
    {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;  
        count++;
    }
    
    if(conn != NULL)
    {
        conn->next = prev;
    }
    else
    {
        head = prev;
    }
    tail->next = curr;
    return head;
}


// revrse linked list in group of k 
struct node *ReverseLinkedList_in_grp_k(struct node *head, int k)
{
    struct node *curr = head;
    struct node *prev = NULL;
    struct node *next = NULL;
    
    int count = 0;
    
    while(curr != NULL && count < k )
    {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
        count++;
    }
    
    if(next != NULL)
    {
        head->next = ReverseLinkedList_in_grp_k(next, k);
    }
    return prev;
}

// reverse linked list till it reaches a position (target)
struct node *ReverseLinkedList_in_till_target(struct node *head, int target)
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
    
    while(curr != NULL && curr->data != target)
    {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    
    head->next = curr;
    return prev;
}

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

// find middle of node
struct node *FindmiddleNode(struct node *head)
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


struct node *DetectLoopinLL(struct node *head)
{
    struct node *slow = head;
    struct node *fast = head;
    
    while(fast != NULL && fast->next != NULL)
    {
        slow = slow->next;
        fast = fast->next->next;
        if(fast == slow)
        {
            return slow;
        }
    }
    return 0;
}

// Delet given node without head
void deleteNode(struct node *nodeToDelete)
{
    if(nodeToDelete == NULL || nodeToDelete->next == NULL)
    {
        return;
    }
    
    struct node *newNode = nodeToDelete->next;
    nodeToDelete->data = newNode->data;
    nodeToDelete->next = newNode->next;
    free(newNode);
}

struct node *searchElementInLinkedList(struct node *head, int element)
{
    struct node *curr = head;
    while(curr != NULL)
    {
        if(curr->data == element)
        {
            return curr;          
        }
        curr = curr->next;
    }
    return 0;
}

//insert node at beginning
struct node *InsertNodeAtstart(struct node *head, int newData)
{
    struct node *newNode;
    newNode = malloc(sizeof(struct node));
    newNode->data = newData;
    newNode->next = head;
    
    return newNode;
}

struct node *InsertNodeAtEND(struct node *head, int newData)
{
    struct node *newNode;
    newNode = malloc(sizeof(struct node));
    newNode->data = newData;
    newNode->next = NULL;
    
    if (head == NULL)
    {
        return newNode;
    }
    
    struct node *temp = head;
    while(temp->next != NULL)
    {
        temp = temp->next;
    }
    temp->next = newNode;
    return head;
}

struct node *InsertNodeAtBetween(struct node *head, int newData, int position)
{
    struct node *newNode;
    newNode = malloc(sizeof(struct node));
    struct node *temp = head;
    
    int counter = 0;
    while(counter != position - 1)
    {
        temp = temp->next;
        counter++;
    }
    newNode->data = newData;    
    newNode->next = temp->next;
    temp->next = newNode;
    return head;
}


int main() {
    
    struct node *head = CreateNode(1);
    head->next = CreateNode(2);
    head->next->next = CreateNode(2);
    head->next->next->next = CreateNode(3);
    head->next->next->next->next = CreateNode(4);
    head->next->next->next->next->next = CreateNode(5);
    head->next->next->next->next->next->next = CreateNode(6);
    head->next->next->next->next->next->next->next = CreateNode(7);
    head->next->next->next->next->next->next->next->next = CreateNode(8);
    
    PrintLinkedList(head);
    
    printf("-----------------------------\n");
    
    RemoveDuplicate(head->next);
    
    PrintLinkedList(head);
    
    printf("-----------------------------\n");
    
    printf("The middle of linked list %d\n",FindmiddleNode(head)->data);
    
    printf("-----------------------------\n");
    
    if(DetectLoopinLL(head))
    {
        printf("Loop detected\n");
    }
    else
    {
        printf("NO Loop detected\n");
    }
    printf("-----------------------------\n");
    
    head = ReverseLinkedList(head);
    
    PrintLinkedList(head);
    
    printf("-----------------------------\n");
    
    head = ReverseLinkedList_between_m_and_n(head, 2,5);
    
    PrintLinkedList(head);
    
    printf("-----------------------------\n");
    
    head = ReverseLinkedList_in_till_target(head, 4);
    
    PrintLinkedList(head);
    
    printf("-----------------------------\n");
    
    struct node *result = searchElementInLinkedList(head,9);
    if(result)
        printf("ELEMENT FOUND\n");
    else
        printf("ELEMENT NOT FOUND\n");
    
    deleteNode(head->next->next->next);
    
    PrintLinkedList(head);
    
    printf("-----------------------------\n");
    
    head = InsertNodeAtstart(head, 0);
    
    PrintLinkedList(head);
    
    printf("-----------------------------\n");
    
    head = InsertNodeAtEND(head, 0);
    
    PrintLinkedList(head);
    
    printf("-----------------------------\n");
    
    head = InsertNodeAtBetween(head, 6, 4);
    
    PrintLinkedList(head);
    
    printf("-----------------------------\n");
    
    return 0;
}