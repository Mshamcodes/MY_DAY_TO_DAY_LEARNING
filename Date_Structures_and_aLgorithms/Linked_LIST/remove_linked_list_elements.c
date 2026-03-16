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
 * Function to remove all nodes with a specific value from the linked list
 * 
 * Approach:
 * 1. Handle the case where head node(s) need to be removed
 * 2. Traverse the list and remove matching nodes
 * 3. Return the new head
 * 
 * Time Complexity: O(n) - single pass through the list
 * Space Complexity: O(1) - only using pointers, no extra space
 * 
 * @param head: pointer to the head of the linked list
 * @param val: value of nodes to be removed
 * @return: the new head of the linked list
 */
Node* removeElements(Node* head, int val) {
    // Case 1: Remove nodes from the beginning of the list
    while (head != NULL && head->val == val) {
        Node* temp = head;  
        head = head->next;
        free(temp);  // Free the memory of removed node
    }
    
    // Case 2: If list is empty after removing head nodes
    if (head == NULL) {
        return NULL;
    }
    
    // Case 3: Remove nodes from the middle or end of the list
    Node* current = head;
    while (current != NULL && current->next != NULL) {
        if (current->next->val == val) {
            // Found a node to remove
            Node* nodeToRemove = current->next;
            current->next = current->next->next;
            free(nodeToRemove);  // Free the memory
        } else {
            // Move to the next node
            current = current->next;
        }
    }
    
    return head;
}

/**
 * Alternative approach using a dummy node (cleaner approach)
 * This approach is often preferred as it simplifies edge cases
 * 
 * Time Complexity: O(n)
 * Space Complexity: O(1) - dummy node is a pointer, not extra data
 */
Node* removeElementsWithDummy(Node* head, int val) {
    // Create a dummy node that points to the head
    Node* dummy = createNode(0);
    dummy->next = head;
    
    Node* current = dummy;
    while (current->next != NULL) {
        if (current->next->val == val) {
            // Skip the node with matching value
            Node* nodeToRemove = current->next;
            current->next = current->next->next;
            free(nodeToRemove);
        } else {
            // Move to the next node
            current = current->next;
        }
    }
    
    // Get the new head
    Node* newHead = dummy->next;
    free(dummy);  // Free the dummy node
    return newHead;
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
    printf("====== Remove Linked List Elements ======\n\n");
    
    // Test Case 1: Remove from middle and end
    printf("Test Case 1: Remove nodes with value 6 from middle\n");
    Node* head1 = createNode(1);
    head1->next = createNode(2);
    head1->next->next = createNode(6);
    head1->next->next->next = createNode(3);
    head1->next->next->next->next = createNode(4);
    head1->next->next->next->next->next = createNode(5);
    head1->next->next->next->next->next->next = createNode(6);
    
    printf("Before: ");
    printList(head1);
    head1 = removeElements(head1, 6);
    printf("After removing 6: ");
    printList(head1);
    printf("\n");
    
    // Test Case 2: Remove from the beginning
    printf("Test Case 2: Remove nodes with value 7 from beginning\n");
    Node* head2 = createNode(7);
    head2->next = createNode(7);
    head2->next->next = createNode(7);
    head2->next->next->next = createNode(7);
    
    printf("Before: ");
    printList(head2);
    head2 = removeElements(head2, 7);
    printf("After removing 7: ");
    printList(head2);
    printf("\n");
    
    // Test Case 3: Remove all occurrences
    printf("Test Case 3: Remove all nodes with value 2\n");
    Node* head3 = createNode(1);
    head3->next = createNode(2);
    head3->next->next = createNode(2);
    head3->next->next->next = createNode(1);
    
    printf("Before: ");
    printList(head3);
    head3 = removeElements(head3, 2);
    printf("After removing 2: ");
    printList(head3);
    printf("\n");
    
    // Test Case 4: Using dummy node approach
    printf("Test Case 4: Using dummy node approach\n");
    Node* head4 = createNode(1);
    head4->next = createNode(2);
    head4->next->next = createNode(3);
    head4->next->next->next = createNode(2);
    head4->next->next->next->next = createNode(4);
    
    printf("Before: ");
    printList(head4);
    head4 = removeElementsWithDummy(head4, 2);
    printf("After removing 2 (using dummy): ");
    printList(head4);
    printf("\n");
    
    // Test Case 5: Empty list or no matching elements
    printf("Test Case 5: No matching elements\n");
    Node* head5 = createNode(1);
    head5->next = createNode(2);
    head5->next->next = createNode(3);
    
    printf("Before: ");
    printList(head5);
    head5 = removeElements(head5, 5);
    printf("After removing 5: ");
    printList(head5);
    printf("\n");
    
    // Free memory
    freeList(head1);
    freeList(head2);
    freeList(head3);
    freeList(head4);
    freeList(head5);
    
    return 0;
}
