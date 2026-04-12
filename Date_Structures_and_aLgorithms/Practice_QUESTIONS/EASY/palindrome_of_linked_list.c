// Write a code for checking the palindrome of linked list

#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node* next;
};

// Function to create a new node
struct node* createNode(int data) {
    struct node* newNode = (struct node*)malloc(sizeof(struct node));
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}


struct node* TraverseLinkedList(struct node * ptr)
{
    while(ptr != NULL)
    {
        printf("ELEMENT %d\n", ptr->data);
        ptr = ptr->next;
    }
    return ptr;
}


// Function to check if the linked list is a palindrome
int isPalindrome(struct node* head) {
    struct node* slow = head;
    struct node* fast = head;
    struct node* prev = NULL;
    struct node* next = NULL;

    // Find the middle of the linked list
    while (fast != NULL && fast->next != NULL) 
    {
        fast = fast->next->next;             // Move fast pointer by 2
        next = slow->next;                   // Store next node
        slow->next = prev;                   // Reverse the current node's pointer
        prev = slow;                         // Move prev to current node
        slow = next;                         // Move to the next node
    }

    // If the linked list has an odd number of elements, skip the middle element
    if (fast != NULL) {
        slow = slow->next;
    }

    // Compare the two halves of the linked list
    while (prev != NULL && slow != NULL) 
    {
        if (prev->data != slow->data) 
        {
            return 0; // Not a palindrome
        }
        prev = prev->next;
        slow = slow->next;
    }

    return 1; // Is a palindrome
}

// Driver code to test the function
int main() {
    struct node* head = createNode(1);
    head->next = createNode(2);
    head->next->next = createNode(3);
    head->next->next->next = createNode(2);
    head->next->next->next->next = createNode(1);

    TraverseLinkedList(head);

    if (isPalindrome(head)) {
        printf("The linked list is a palindrome.\n");
    } else {
        printf("The linked list is not a palindrome.\n");
    }

    // Free the allocated memory
    struct node* temp;
    while (head != NULL) {
        temp = head;
        head = head->next;
        free(temp);
    }

    return 0;
}