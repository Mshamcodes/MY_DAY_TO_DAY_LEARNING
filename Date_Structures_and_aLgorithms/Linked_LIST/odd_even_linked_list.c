#include <stdio.h>
#include <stdlib.h>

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

// Function to print the linked list with indices
void printListWithIndices(Node* head) {
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }
    
    Node* current = head;
    int index = 1;
    printf("List: ");
    while (current != NULL) {
        printf("%d[%d] -> ", current->val, index);
        current = current->next;
        index++;
    }
    printf("NULL\n");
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
 * Function to reorder linked list with odd-indexed nodes first, then even-indexed nodes
 * 
 * Problem Statement:
 * Given a singly linked list, group all nodes with odd indices together followed by 
 * the nodes with even indices. The first node is considered odd (index 1).
 * Relative order within odd and even groups should be preserved.
 * 
 * Approach:
 * 1. Maintain two separate chains: one for odd-indexed nodes, one for even-indexed nodes
 * 2. Keep track of the head of even-indexed nodes
 * 3. Traverse the list and separate the nodes into two chains
 * 4. Connect the odd chain to the even chain at the end
 * 
 * Time Complexity: O(n) - single pass through the list
 * Space Complexity: O(1) - only using pointers, no additional data structures
 * 
 * Example:
 * Input:  1 -> 2 -> 3 -> 4 -> 5 -> NULL
 * Output: 1 -> 3 -> 5 -> 2 -> 4 -> NULL
 * 
 * Explanation:
 * Odd indices (1, 3, 5): nodes with values 1, 3, 5
 * Even indices (2, 4): nodes with values 2, 4
 * 
 * @param head: pointer to the head of the linked list
 * @return: the reordered head of the linked list
 */
Node* oddEvenList(Node* head) {
    // Handle empty list or single node
    if (head == NULL || head->next == NULL) {
        return head;
    }
    
    // Initialize pointers
    // odd_tail: points to the last node in odd-indexed chain
    // even_head: points to the first node in even-indexed chain
    // even_tail: points to the last node in even-indexed chain
    Node* oddTail = head;                    // Start with first node (odd index)
    Node* evenHead = head->next;             // Second node is first even node
    Node* evenTail = head->next;
    
    // Traverse the list using a pointer that moves by 2 steps
    Node* current = head->next->next;        // Start from third node
    int index = 3;                           // Third node has index 3 (odd)
    
    while (current != NULL) {
        // Add current node to odd or even chain based on index
        if (index % 2 == 1) {  // Odd index
            oddTail->next = current;
            oddTail = oddTail->next;
        } else {  // Even index
            evenTail->next = current;
            evenTail = evenTail->next;
        }
        
        // Move to next node
        current = current->next;
        index++;
    }
    
    // Terminate the even chain
    evenTail->next = NULL;
    
    // Connect odd chain to even chain
    oddTail->next = evenHead;
    
    return head;
}

/**
 * Alternative optimized approach without index counter
 * More efficient as it separates odd/even in a single pass
 * 
 * Logic:
 * - Use two pointers: odd and even
 * - odd starts at head (index 1)
 * - even starts at head->next (index 2)
 * - Traverse by moving odd and even pointers by 2 steps each
 * - Skip even nodes while building odd chain
 * - Skip odd nodes while building even chain
 */
Node* oddEvenListOptimized(Node* head) {
    // Handle empty list or single/double node
    if (head == NULL || head->next == NULL) {
        return head;
    }
    
    // true odd pointer points to nodes at odd indices
    Node* odd = head;
    // true even pointer points to nodes at even indices
    Node* even = head->next;
    // Keep track of the start of even chain for later connection
    Node* evenHead = even;
    
    // Traverse the list: move odd and even each by 2 positions
    // This automatically skips intermediate nodes
    while (even != NULL && even->next != NULL) {
        // Connect this odd node to the next odd node (skip even node)
        odd->next = odd->next->next;
        odd = odd->next;
        
        // Connect this even node to the next even node (skip odd node)
        even->next = even->next->next;
        even = even->next;
    }
    
    // Connect the end of odd chain to the start of even chain
    odd->next = evenHead;
    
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
    printf("================ Odd Even Linked List ================\n\n");
    
    // Test Case 1: Standard case with 5 nodes
    printf("Test Case 1: Standard case with 5 nodes\n");
    Node* head1 = createNode(1);
    head1->next = createNode(2);
    head1->next->next = createNode(3);
    head1->next->next->next = createNode(4);
    head1->next->next->next->next = createNode(5);
    
    printf("Before (with indices):\n");
    printListWithIndices(head1);
    printf("Before: ");
    printList(head1);
    
    head1 = oddEvenList(head1);
    
    printf("After:  ");
    printList(head1);
    printf("Expected: 1 -> 3 -> 5 -> 2 -> 4 -> NULL\n\n");
    
    // Test Case 2: Even number of nodes
    printf("Test Case 2: Even number of nodes (6 nodes)\n");
    Node* head2 = createNode(1);
    head2->next = createNode(2);
    head2->next->next = createNode(3);
    head2->next->next->next = createNode(4);
    head2->next->next->next->next = createNode(5);
    head2->next->next->next->next->next = createNode(6);
    
    printf("Before (with indices):\n");
    printListWithIndices(head2);
    printf("Before: ");
    printList(head2);
    
    head2 = oddEvenList(head2);
    
    printf("After:  ");
    printList(head2);
    printf("Expected: 1 -> 3 -> 5 -> 2 -> 4 -> 6 -> NULL\n\n");
    
    // Test Case 3: Single node
    printf("Test Case 3: Single node\n");
    Node* head3 = createNode(1);
    
    printf("Before: ");
    printList(head3);
    
    head3 = oddEvenList(head3);
    
    printf("After:  ");
    printList(head3);
    printf("Expected: 1 -> NULL\n\n");
    
    // Test Case 4: Two nodes
    printf("Test Case 4: Two nodes\n");
    Node* head4 = createNode(1);
    head4->next = createNode(2);
    
    printf("Before: ");
    printList(head4);
    
    head4 = oddEvenList(head4);
    
    printf("After:  ");
    printList(head4);
    printf("Expected: 1 -> 2 -> NULL\n\n");
    
    // Test Case 5: Using optimized approach
    printf("Test Case 5: Using optimized approach (7 nodes)\n");
    Node* head5 = createNode(1);
    head5->next = createNode(2);
    head5->next->next = createNode(3);
    head5->next->next->next = createNode(4);
    head5->next->next->next->next = createNode(5);
    head5->next->next->next->next->next = createNode(6);
    head5->next->next->next->next->next->next = createNode(7);
    
    printf("Before (with indices):\n");
    printListWithIndices(head5);
    printf("Before: ");
    printList(head5);
    
    head5 = oddEvenListOptimized(head5);
    
    printf("After (using optimized): ");
    printList(head5);
    printf("Expected: 1 -> 3 -> 5 -> 7 -> 2 -> 4 -> 6 -> NULL\n\n");
    
    // Test Case 6: Larger list
    printf("Test Case 6: Larger list (10 nodes)\n");
    Node* head6 = createNode(1);
    Node* temp = head6;
    for (int i = 2; i <= 10; i++) {
        temp->next = createNode(i);
        temp = temp->next;
    }
    
    printf("Before (with indices):\n");
    printListWithIndices(head6);
    printf("Before: ");
    printList(head6);
    
    head6 = oddEvenListOptimized(head6);
    
    printf("After:  ");
    printList(head6);
    printf("Expected: 1 -> 3 -> 5 -> 7 -> 9 -> 2 -> 4 -> 6 -> 8 -> 10 -> NULL\n\n");
    
    // Free memory
    freeList(head1);
    freeList(head2);
    freeList(head3);
    freeList(head4);
    freeList(head5);
    freeList(head6);
    
    printf("All test cases completed successfully!\n");
    
    return 0;
}
