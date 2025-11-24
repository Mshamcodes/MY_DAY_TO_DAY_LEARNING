// Linked list QUESTIONS
// Level - Easy

// Q1. Print the middle of a linked list and then delete the middle node

#include <stdio.h>
#include <stdlib.h>

struct node{
    int data;
    struct node *next;
};

// Function to do linked list traversal
void LinkedListTraversal(struct node* ptr)
{
    printf("Linked List Traversal:\n");
    while (ptr != NULL)
    {
        printf("Element: %d\n", ptr->data);
        ptr = ptr->next;
    }
    printf("End of Linked List\n");
}

// Function to find the length of the Linked List
int print_length_of_linked_List(struct node *head)
{
    int length = 0;
    while (head != NULL)
    {
        length++;
        head = head->next;

    }
    printf("Length of Linked List: %d\n", length);

    // Return the number of nodes in the linked list
    return length;
}

// Function to print the middle of the Linked List
void print_middle_of_linked_list(struct node *head)
{
    // Get the length of the linked list
    int lenght_of_linked_list = print_length_of_linked_List(head);

    // If the linked list is empty, return
    if (head == NULL)
    {
        printf("Linked List is empty\n");
        return;
    }

    // If the linked list has only one node, print it
    if (lenght_of_linked_list == 1)
    {
        printf("Middle of Linked List: %d\n", head->data);
        return;
    }

    // If the linked list has an even number of nodes, print the two middle nodes
    if (lenght_of_linked_list % 2 == 0)
    {
        int middle_index = lenght_of_linked_list / 2;
        struct node *temp = head;
        for (int i = 0; i < middle_index - 1; i++)
        {
            temp = temp->next;
        }
        printf("Middle of Linked List: %d and %d\n", temp->data, temp->next->data);
    }
    else
    {
        // If the linked list has an odd number of nodes, print the middle node
        int middle_index = lenght_of_linked_list / 2;
        struct node *temp = head;
        for (int i = 0; i < middle_index; i++)
        {
            temp = temp->next;
        }
        printf("Middle of Linked List: %d\n", temp->data);
    }
}

void delete_middle_node(struct node *head)
{
    // Get the length of the linked list
    int length = print_length_of_linked_List(head);

    // If the linked list is empty or has only one node, return
    if (head == NULL || length == 1)
    {
        printf("Cannot delete middle node\n");
        return;
    }

    // Find the middle index
    int middle_index = length / 2;

    // Find the node before the middle node
    struct node *temp = head;
    for (int i = 0; i < middle_index - 1; i++)
    {
        temp = temp->next;
    }

    // Delete the middle node
    struct node *middle_node = temp->next;
    temp->next = middle_node->next;
    printf("Deleted middle node: %d\n", middle_node->data);
    free(middle_node);
}

// Detedt middle of linked list using Floyd's method
void detectMiddleOfLinkedList(struct node *head)
{
    struct node *slow = head;
    struct node *fast = NULL;

    while(fast != NULL && fast->next != NULL)
    {
        slow = slow->next;
        fast = fast->next->next;
    }
    if(slow == fast)
    {
        return slow;
    }
    printf("the middle of the linked list %d\n", slow->data, fast->data);
    
}

// Driver code to test the function
int main()
{
    struct node *head = (struct node *)malloc(sizeof(struct node));
    struct node *second = (struct node *)malloc(sizeof(struct node));
    struct node *third = (struct node *)malloc(sizeof(struct node));
    struct node *fourth = (struct node *)malloc(sizeof(struct node));
    struct node *fifth = (struct node *)malloc(sizeof(struct node));
    struct node *sixth = (struct node *)malloc(sizeof(struct node));

    // Create the linked list 1 -> 2 -> 3 -> 4 -> 5
    head->data = 1;
    head->next = second;

    second->data = 2;
    second->next = third;

    third->data = 3;
    third->next = fourth;

    fourth->data = 4;
    fourth->next = fifth;

    fifth->data = 5;
    fifth->next = NULL;

    // sixth->data = 6;
    // sixth->next = NULL;

    LinkedListTraversal(head);

    // Print the middle of the linked list
    print_middle_of_linked_list(head);

    // Delete the middle node
    delete_middle_node(head);

    LinkedListTraversal(head);
    // Free the allocated memory

    // Detect middle of linked list
    detectMiddleOfLinkedList(head);

    return 0;

}


