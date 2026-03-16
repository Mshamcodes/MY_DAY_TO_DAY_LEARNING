// MCQ level questions on linked list in C programming

// 1. Which code causes a memory leak in a linked list?

// Node* new = malloc(sizeof(Node));
// new->next = head;
// head = new;
// free(new);

// Answer : free(new); no leak occurs here as memory is freed properly.
// dangling pointer occurs if we free a node and still try to access it later.


// 2. Give explanation for the following code snippet:

// You have a linked list defined as:
// struct Node {
//     int val;
//     struct Node* next;
// };

// and you do:

// Node* temp = head->next->next;
// head->next->next = NULL;

// ANS: This code sets the next pointer of the second node to NULL, 
// effectively breaking the link to the rest of the list. 
// The variable temp holds a reference to the third node, 
// but since head->next->next is set to NULL, 
// the original linked list is truncated after the second node.

// 3. What does the following function do?
// Node* solve(Node* head) {
//     if (!head || !head->next) return head;
//     Node* slow = head, *fast = head->next;
//     while (fast && fast->next) {
//         fast = fast->next->next;
//         slow = slow->next;
//     }
//     slow->next = slow->next->next;
//     return head;
// }

// ANS: This function removes the middle node from a linked list.

// 4. What is the output of the following code snippet?
// void delete(Node** head, Node* target) {
//     if (!head || !*head || !target) return;
//     *head = target->next;
//     free(target);
// }

// ANS: This code deletes the target node from the linked list,
// but it only works correctly if the target node is the head of the list.

// 5. What does the following code do?
// Node* prev = NULL;
// Node* curr = head;
// while (curr) {
//     curr->next = prev;
//     prev = curr;
//     curr = curr->next;
// }
// return prev;


// ANS: Infinite loop occurs here because 
// curr->next is modified before moving curr to the next node.


// 6. What is the purpose of the following code?
// Node* a = head;
// Node* b = head->next;
// while (b && b->next) {
//     a = a->next;
//     b = b->next->next;
// }
// a->next = NULL;

// ANS: This code splits the linked list into two halves by setting the 
// next pointer of the middle node to NULL.


// 7. In cycle detection, what does meeting point (slow == fast) represent?

// A. Start of cycle
// B. Middle of cycle
// C. Node inside the cycle (not necessarily start)
// D. End of cycle
// ANS: C. Node inside the cycle (not necessarily start)

// 8. Deleting node WITHOUT head pointer works except when:

// A. node is last
// B. node is first
// C. list size is 1
// D. node has even value

// ANS: A. node is last

// 9. What is the output of the following code snippet?
// Node* temp = head;
// while (temp->next != head && temp->next != NULL)
//     temp = temp->next;
// temp->next = NULL;

// ANS: This code breaks a circular linked list by setting the next pointer to NULL 
// which breaks the list.

// 10. What is wrong with the following code ?
// if (fast == slow && slow == NULL)
//     return 1;


// ANS: The condition should be (fast == slow && slow != NULL)
// because if both pointers are NULL, it means the list is empty and there is no cycle.

// both pointers fast and slow cannot be NULL.


// 11. What is wrong in this code ?
// prev = NULL;
// cur = head;
// while (cur->next) {
//     next = cur->next;
//     cur->next = prev;
//     prev = cur;
//     cur = next;
// }
// return prev;

// ANS: The loop condition is false here causing the last node to be skipped.
// It should be cur->next != NULL


// 12. What does the loop detects ?
// Node* a = head;
// Node* b = head->next;

// while (b != NULL) {
//     a = a->next;
//     b = b->next ? b->next->next : NULL;
// }



