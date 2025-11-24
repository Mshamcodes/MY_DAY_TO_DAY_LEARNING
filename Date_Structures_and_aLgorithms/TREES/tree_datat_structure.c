// Implement the TREE data sturcture using Linked list 

#include <stdio.h>
#include <stdlib.h>

// Define the structure for a node in the tree
struct TreeNode {
    int data;                          // Data of the node
    struct TreeNode* left;             // Pointer to the left child
    struct TreeNode* right;            // Pointer to the right child
};


// Function to create a new tree node
struct TreeNode* createNode(int data) 
{
    struct TreeNode* newNode = (struct TreeNode*)malloc(sizeof(struct TreeNode));
    if (newNode == NULL) 
    {
        printf("Memory allocation failed\n");
        return NULL; // Exit if memory allocation fails
    }
    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}
    
/*
 * Function: insertNode
 * --------------------
 * Inserts a new node with the given data into the binary search tree.
 *
 * Parameters:
 *   root - pointer to the root node of the tree (can be NULL)
 *   data - integer value to insert into the tree
 *
 * Returns:
 *   Pointer to the root node of the tree after insertion.
 *
 * Detailed Explanation:
 * - If the root is NULL, it means the tree is empty or we've reached a leaf position,
 *   so we create a new node with the given data and return it.
 * - If the data to insert is less than the current node's data, we recursively insert
 *   into the left subtree.
 * - Otherwise (data >= root->data), we recursively insert into the right subtree.
 * - After insertion, we return the root pointer to maintain the tree structure.
 *
 * This function ensures the binary search tree property is maintained:
 *   - Left child < Parent < Right child
 */

// Function to insert a new node in the tree
struct TreeNode* insertNode(struct TreeNode* root, int data) 
{
    if (root == NULL) 
    {
        return createNode(data);
    }
    if (data < root->data)
    {
        root->left = insertNode(root->left, data);
    } 
    else 
    {
        root->right = insertNode(root->right, data);
    }
    return root;
}

// Function to perform inorder traversal of the tree
void inorderTraversal(struct TreeNode* root) 
{
    if (root != NULL) 
    {
        inorderTraversal(root->left);       // Traverse left subtree
        printf("%d ", root->data);          // Visit node
        inorderTraversal(root->right);      // Traverse right subtree
    }
}


// Function to perform preorder traversal of the tree
void preorderTraversal(struct TreeNode* root) 
{
    if (root != NULL) 
    {
        printf("%d ", root->data);           // Visit node
        preorderTraversal(root->left);       // Traverse left subtree
        preorderTraversal(root->right);      // Traverse right subtree
    }
}

// Function to perform postorder traversal of the tree
void postorderTraversal(struct TreeNode* root) 
{
    if (root != NULL) 
    {
        postorderTraversal(root->left);       // Traverse left subtree
        postorderTraversal(root->right);      // Traverse right subtree
        printf("%d ", root->data);            // Visit node
    }
}

// Function to free the memory allocated for the tree
void freeTree(struct TreeNode* root) 
{
    if (root != NULL) 
    {
        freeTree(root->left);                 // Free left subtree
        freeTree(root->right);                // Free right subtree
        free(root);                           // Free current node
    }
}

// Shows the list of element in Tree
void printTree(struct TreeNode* root) 
{
    if (root != NULL) 
    {
        printf("%d ", root->data);            // Print current node
        if (root->left != NULL || root->right != NULL) 
        {
            printf("(");                       // Print opening parenthesis if there are children
        }
        printTree(root->left);                // Traverse left subtree
        printTree(root->right);               // Traverse right subtree
        if (root->left != NULL || root->right != NULL) 
        {
            printf(")");                       // Print closing parenthesis if there were children
        }
    }
}

int main() {
    struct TreeNode* root = NULL; // Initialize the root of the tree

    // Insert nodes into the tree
    root = insertNode(root, 50);
    insertNode(root, 30);
    insertNode(root, 20);
    insertNode(root, 40);
    insertNode(root, 70);
    insertNode(root, 60);
    insertNode(root, 80);

    printTree(root);
    printf("\n");

    // Perform traversals
    printf("Inorder traversal: ");
    inorderTraversal(root);
    printf("\n");

    printf("Preorder traversal: ");
    preorderTraversal(root);
    printf("\n");

    printf("Postorder traversal: ");
    postorderTraversal(root);
    printf("\n");

    // Free the allocated memory for the tree
    freeTree(root);

    return 0;
}

