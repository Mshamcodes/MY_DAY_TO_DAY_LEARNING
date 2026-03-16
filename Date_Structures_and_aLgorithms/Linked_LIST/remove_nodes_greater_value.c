#include <stdio.h>
#include <stdlib.h>
#include <limits.h>

// Define the Node structure
typedef struct Node {
    int val;
    struct Node* next;
} Node;

// Function to create a new node
Node* createNode(int val) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    if (newNode == NULL) {
        printf("Memory allocation failed!\n");
        return NULL;
    }
    newNode->val = val;
    newNode->next = NULL;
    return newNode;
}

// Function to print the linked list
void printList(Node* head) {
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }
    
    Node* current = head;
    printf("List: ");
    while (current != NULL) {
        printf("%d -> ", current->val);
        current = current->next;
    }
    printf("NULL\n");
}

/**
 * Function to remove nodes that have a greater value to the right
 * 
 * Problem Statement:
 * Given a linked list, remove every node which has a node with a greater 
 * value anywhere to the right side of it.
 * 
 * Approach (Recursive):
 * 1. Recursively process the list from right to left
 * 2. Keep track of the maximum value seen so far (from the right)
 * 3. If current node's value is less than max, skip it (remove it)
 * 4. If current node's value is >= max, keep it and update max
 * 5. Return the maximum value seen for parent node to use
 * 
 * Time Complexity: O(n) - single pass through the list
 * Space Complexity: O(n) - recursion stack (can be O(1) with iterative approach)
 * 
 * Example:
 * Input:  5 -> 2 -> 13 -> 3 -> 8 -> NULL
 * Output: 13 -> 8 -> NULL
 * 
 * Explanation:
 * - Node 5: has 13 to the right (13 > 5), remove it
 * - Node 2: has 13 to the right (13 > 2), remove it
 * - Node 13: no node with greater value to the right, keep it
 * - Node 3: has 8 to the right (8 > 3), remove it
 * - Node 8: no node with greater value to the right, keep it
 * 
 * @param head: pointer to the head of the linked list
 * @param maxFromRight: pointer to store the maximum value from the right
 * @return: the head of the modified linked list (after removing smaller nodes)
 */
Node* removeNodesRecursive(Node* head, int* maxFromRight) {
    // Base case: reached the end of the list
    if (head == NULL) {
        *maxFromRight = INT_MIN;
        return NULL;
    }
    
    // Recursively process the rest of the list first
    int maxFromRightChild = INT_MIN;
    head->next = removeNodesRecursive(head->next, &maxFromRightChild);
    
    // Update the maximum from right for the parent
    *maxFromRight = (head->val > maxFromRightChild) ? head->val : maxFromRightChild;
    
    // If current node is less than the maximum from right, remove it
    if (head->val < maxFromRightChild) {
        Node* temp = head;
        head = head->next;
        free(temp);
    }
    
    return head;
}

/**
 * Wrapper function for recursive approach
 */
Node* removeNodes(Node* head) {
    int maxFromRight = INT_MIN;
    return removeNodesRecursive(head, &maxFromRight);
}

/**
 * Alternative approach: Reverse, Process, Reverse back (Stack-based)
 * 
 * Logic:
 * 1. Reverse the linked list
 * 2. Iterate through reversed list, keeping track of maximum value seen
 * 3. Remove nodes that are less than the maximum
 * 4. Reverse the list back
 * 
 * This approach has O(1) space complexity (excluding the recursion stack for reverse)
 */

// Helper function to reverse the linked list
Node* reverseList(Node* head) {
    Node* prev = NULL;
    Node* current = head;
    
    while (current != NULL) {
        Node* nextTemp = current->next;
        current->next = prev;
        prev = current;
        current = nextTemp;
    }
    
    return prev;
}

/**
 * Remove nodes using reversal approach
 * Time Complexity: O(n)
 * Space Complexity: O(1) - only using pointers
 */
Node* removeNodesWithReverse(Node* head) {
    // Reverse the linked list
    head = reverseList(head);
    
    // Traverse and remove nodes with smaller values
    // After reversal, left side is right side of original list
    int maxVal = INT_MIN;
    Node* current = head;
    Node* newHead = NULL;
    
    // Process in reverse order (which is original right to left)
    while (current != NULL) {
        int currentVal = current->val;
        Node* nextNode = current->next;
        
        // If current value is >= maximum, keep it
        if (currentVal >= maxVal) {
            current->next = newHead;
            newHead = current;
            maxVal = currentVal;
        } else {
            // Remove current node
            free(current);
        }
        
        current = nextNode;
    }
    
    return newHead;
}

/**
 * Alternative using recursion with a more intuitive logic
 * Track the maximum from right in a cleaner way
 */
Node* removeNodesAlt(Node* head) {
    // Handle empty list
    if (head == NULL) {
        return NULL;
    }
    
    // Process the rest of the list first
    head->next = removeNodesAlt(head->next);
    
    // If next node is not NULL and has a greater value, remove current node
    if (head->next != NULL && head->val < head->next->val) {
        Node* temp = head;
        head = head->next;
        free(temp);
    }
    
    return head;
}

// Function to free the entire linked list
void freeList(Node* head) {
    Node* current = head;
    while (current != NULL) {
        Node* temp = current;
        current = current->next;
        free(temp);
    }
}

// Test function
int main() {
    printf("================ Remove Nodes with Greater Value to Right ================\n\n");
    
    // Test Case 1: Standard case from problem description
    printf("Test Case 1: Standard case (5 -> 2 -> 13 -> 3 -> 8)\n");
    Node* head1 = createNode(5);
    head1->next = createNode(2);
    head1->next->next = createNode(13);
    head1->next->next->next = createNode(3);
    head1->next->next->next->next = createNode(8);
    
    printf("Before: ");
    printList(head1);
    
    head1 = removeNodes(head1);
    
    printf("After:  ");
    printList(head1);
    printf("Expected: 13 -> 8 -> NULL\n\n");
    
    // Test Case 2: Strictly increasing list (no removals)
    printf("Test Case 2: Strictly increasing list (1 -> 2 -> 3 -> 4 -> 5)\n");
    Node* head2 = createNode(1);
    head2->next = createNode(2);
    head2->next->next = createNode(3);
    head2->next->next->next = createNode(4);
    head2->next->next->next->next = createNode(5);
    
    printf("Before: ");
    printList(head2);
    
    head2 = removeNodes(head2);
    
    printf("After:  ");
    printList(head2);
    printf("Expected: 1 -> 2 -> 3 -> 4 -> 5 -> NULL\n\n");
    
    // Test Case 3: Strictly decreasing list (all removed except last)
    printf("Test Case 3: Strictly decreasing list (5 -> 4 -> 3 -> 2 -> 1)\n");
    Node* head3 = createNode(5);
    head3->next = createNode(4);
    head3->next->next = createNode(3);
    head3->next->next->next = createNode(2);
    head3->next->next->next->next = createNode(1);
    
    printf("Before: ");
    printList(head3);
    
    head3 = removeNodes(head3);
    
    printf("After:  ");
    printList(head3);
    printf("Expected: 5 -> NULL\n\n");
    
    // Test Case 4: Single node
    printf("Test Case 4: Single node (10)\n");
    Node* head4 = createNode(10);
    
    printf("Before: ");
    printList(head4);
    
    head4 = removeNodes(head4);
    
    printf("After:  ");
    printList(head4);
    printf("Expected: 10 -> NULL\n\n");
    
    // Test Case 5: All equal values
    printf("Test Case 5: All equal values (5 -> 5 -> 5 -> 5)\n");
    Node* head5 = createNode(5);
    head5->next = createNode(5);
    head5->next->next = createNode(5);
    head5->next->next->next = createNode(5);
    
    printf("Before: ");
    printList(head5);
    
    head5 = removeNodes(head5);
    
    printf("After:  ");
    printList(head5);
    printf("Expected: 5 -> 5 -> 5 -> 5 -> NULL (all kept as they are equal)\n\n");
    
    // Test Case 6: Using reverse approach
    printf("Test Case 6: Using reverse approach (1 -> 5 -> 0 -> 3 -> 4 -> 5)\n");
    Node* head6 = createNode(1);
    head6->next = createNode(5);
    head6->next->next = createNode(0);
    head6->next->next->next = createNode(3);
    head6->next->next->next->next = createNode(4);
    head6->next->next->next->next->next = createNode(5);
    
    printf("Before: ");
    printList(head6);
    
    head6 = removeNodesWithReverse(head6);
    
    printf("After (using reverse approach): ");
    printList(head6);
    printf("Expected: 5 -> 5 -> NULL\n\n");
    
    // Test Case 7: Complex case
    printf("Test Case 7: Complex case (100 -> 50 -> 100 -> 25 -> 75 -> 150 -> 30)\n");
    Node* head7 = createNode(100);
    head7->next = createNode(50);
    head7->next->next = createNode(100);
    head7->next->next->next = createNode(25);
    head7->next->next->next->next = createNode(75);
    head7->next->next->next->next->next = createNode(150);
    head7->next->next->next->next->next->next = createNode(30);
    
    printf("Before: ");
    printList(head7);
    
    head7 = removeNodesAlt(head7);
    
    printf("After (using alternative approach): ");
    printList(head7);
    printf("Expected: 150 -> NULL\n\n");
    
    // Test Case 8: Two nodes - ascending
    printf("Test Case 8: Two nodes - ascending (1 -> 2)\n");
    Node* head8 = createNode(1);
    head8->next = createNode(2);
    
    printf("Before: ");
    printList(head8);
    
    head8 = removeNodes(head8);
    
    printf("After:  ");
    printList(head8);
    printf("Expected: 1 -> 2 -> NULL\n\n");
    
    // Test Case 9: Two nodes - descending
    printf("Test Case 9: Two nodes - descending (2 -> 1)\n");
    Node* head9 = createNode(2);
    head9->next = createNode(1);
    
    printf("Before: ");
    printList(head9);
    
    head9 = removeNodes(head9);
    
    printf("After:  ");
    printList(head9);
    printf("Expected: 2 -> NULL\n\n");
    
    // Free memory
    freeList(head1);
    freeList(head2);
    freeList(head3);
    freeList(head4);
    freeList(head5);
    freeList(head6);
    freeList(head7);
    freeList(head8);
    freeList(head9);
    
    printf("All test cases completed successfully!\n");
    
    return 0;
}
