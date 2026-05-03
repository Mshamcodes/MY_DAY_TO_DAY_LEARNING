// Linked list QUESTIONS
// Level - Easy

// Q5. Detect a loop in a linked list and remove it if found4
// This code implements Floyd's Cycle-Finding Algorithm to detect and remove a loop in a linked list.

#include <stdio.h>
#include <stdlib.h>

// Define the structure for a node in the linked list
struct node {
    int data;
    struct node* next;
};

// Function to create a new node
struct node* createNode(int data) 
{
    struct node* newNode = (struct node*)malloc(sizeof(struct node));
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

// Function to print the linked list
void printLinkedList(struct node* head) 
{
    struct node* temp = head;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

// Function to detect a loop in the linked list using Floyd's Cycle-Finding Algorithm
int detectLoopUsingFloydsMethod(struct node* head) 
{
    struct node *slow = head, *fast = head;

    while (slow && fast && fast->next) 
    {
        slow = slow->next;                              // Move slow pointer by 1
        fast = fast->next->next;                        // Move fast pointer by 2
        if (slow == fast) 
        {
            return 1;                                   // Loop detected
        }
    }
    return 0;                                           // No loop detected
}

// Detct loop 2 question in LEETCODE
struct node* detectLoopinLinkedList_2(struct node* head) 
{
    struct node *slow = head, *fast = head;

    while (fast != NULL && fast->next != NULL) 
    {
        slow = slow->next;                              // Move slow pointer by 1
        fast = fast->next->next;                        // Move fast pointer by 2

        if (slow == fast) 
        {
            slow = head;
            while (slow != fast) 
            {
                slow = slow->next;                      // Move slow pointer by 1
                fast = fast->next;                      // Move fast pointer by 1
            }
            return slow;                                   // Loop detected
        }
    }
    return 0;                                           // No loop detected
}

// i. FIND START OF LOOP IN LINKED LIST
// Uses Floyd's Cycle Detection Algorithm (Tortoise and Hare)
// Time Complexity: O(n), Space Complexity: O(1)
struct node* findStartOfLoop(struct node* head)
{
    if (head == NULL || head->next == NULL)
    {
        return NULL;  // No loop possible in empty or single-node list
    }
    
    struct node *slow = head;
    struct node *fast = head;
    
    // Step 1: Detect if loop exists using slow and fast pointers
    while (fast != NULL && fast->next != NULL)
    {
        slow = slow->next;              // Slow moves 1 step
        fast = fast->next->next;        // Fast moves 2 steps
        
        if (slow == fast)
        {
            // Loop detected! Now find the start of the loop
            
            // Step 2: Move slow to head, keep fast at meeting point
            slow = head;
            
            // Step 3: Move both one step at a time, they will meet at loop start
            while (slow != fast)
            {
                slow = slow->next;
                fast = fast->next;
            }
            
            return slow;  // This is the start of the loop
        }
    }
    
    return NULL;  // No loop detected
}



// Function to remove the loop in the linked list
void removeLoopUsingFloydsMethod(struct node* head) 
{
    struct node *slow = head, *fast = head;

    // Detect loop using Floyd's Cycle-Finding Algorithm
    if (detectLoopUsingFloydsMethod(head)) 
    {
        // If loop exists, find the start of the loop
        slow = head;
        while (slow->next != fast->next) 
        {
            slow = slow->next;                          // Move slow pointer by 1
            fast = fast->next;                          // Move fast pointer by 1
        }
        fast->next = NULL;                              // Remove the loop
        
    }
}

// Detect loop in linked list and remove it if found
struct node* detectAndRemoveLoop(struct node* head)
{
    struct node *slow = head, *fast = head;

    while (fast != NULL && fast->next != NULL) 
    {
        slow = slow->next;                              // Move slow pointer by 1
        fast = fast->next->next;                        // Move fast pointer by 2

        if (slow == fast) 
        {
            // Loop detected, now find the start of the loop
            slow = head;
            while (slow->next != fast->next) 
            {
                slow = slow->next;                      // Move slow pointer by 1
                fast = fast->next;                      // Move fast pointer by 1
            }
            fast->next = NULL;                              // Remove the loop
            return head;                                   // Return the head of the modified list
        }
    }
    return head;                                           // No loop detected, return original head
}

// Driver code to test the functions
int main() 
{
    // Create a linked list: 1 -> 2 -> 3 -> 4 -> 5
    struct node* head = createNode(1);
    head->next = createNode(2);
    head->next->next = createNode(3);
    head->next->next->next = createNode(4);
    head->next->next->next->next = createNode(5);

    // Create a loop for testing: 5 -> 3
    head->next->next->next->next = head->next->next;

    // Detect loop
    if (detectLoopUsingFloydsMethod(head)) 
    {
        printf("Loop detected\n");
    } 
    else 
    {
        printf("No loop detected\n");
    }

    struct node* loopNode = detectLoopinLinkedList_2(head);
    if (loopNode) 
    {
        printf("Loop detected at node with data: %d\n", loopNode->data);
    } 
    else 
    {
        printf("No loop detected\n");
    }

    // Find start of loop
    struct node* loopStart = findStartOfLoop(head);
    if (loopStart)
    {
        printf("Start of loop is at node with data: %d\n", loopStart->data);
    }
    else
    {
        printf("No loop found\n");
    }

    // Remove loop
    removeLoopUsingFloydsMethod(head);

    // Print the linked list after removing the loop
    printf("Linked List after removing loop: ");
    printLinkedList(head);


    return 0;
}



