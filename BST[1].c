#include <stdio.h>
#include <stdlib.h>

// Node structure
struct node {
    struct node *left;
    int data;
    struct node *right;
};

typedef struct node NODE;
NODE *root = NULL;

// Function declarations
void create(int);
void insert(NODE*, NODE*);
NODE* delete(NODE*, int);
int search(NODE*, int);
void traverse(NODE*);
NODE* find_max(NODE*);

// Function to create and insert a new node
void create(int value) {
     NODE *newnode = (NODE*)malloc(sizeof(NODE));
    if (newnode == NULL) {
        printf("Memory not allocated\n");
        return;
    }
    newnode->data = value;
    newnode->left = newnode->right = NULL;

    if (root == NULL)
        root = newnode; // First node becomes root
    else
        insert(root, newnode); // Insert elsewhere
}

// Recursive insertion
void insert(NODE *root, NODE *newnode) {
    if (newnode->data < root->data) {
        if (root->left == NULL)
            root->left = newnode;
        else
            insert(root->left, newnode);
    } else {
        if (root->right == NULL)
            root->right = newnode;
        else
            insert(root->right, newnode);
    }
}

// Search for a value in the BST
int search(NODE* root, int key) {
    if (root == NULL)
        return 0;
    if (root->data == key)
        return 1;
    if (key < root->data)
        return search(root->left, key);
    else
        return search(root->right, key);
}

// Find the maximum value node (used in deletion)
NODE* find_max(NODE* root) {
    if (root == NULL)
        return NULL;
    while (root->right != NULL)
        root = root->right;
    return root;
}

// Delete a node from the BST
NODE* delete(NODE *root, int value) {
    NODE *temp;
    if (root == NULL)
        return NULL;

    if (value < root->data)
        root->left = delete(root->left, value);
    else if (value > root->data)
        root->right = delete(root->right, value);
    else {
        // Node to be deleted found

        // Case 1: No children
        if (root->left == NULL && root->right == NULL) {
            free(root);
            return NULL;
        }
        // Case 2: One child (right)
        else if (root->left == NULL) {
            temp = root;
            root = root->right;
            free(temp);
        }
        // Case 3: One child (left)
        else if (root->right == NULL) {
            temp = root;
            root = root->left;
            free(temp);
        }
        // Case 4: Two children
        else {
            temp = find_max(root->left); // Or use in-order successor
            root->data = temp->data;
            root->left = delete(root->left, temp->data);
        }
    }
    return root;
}

// In-order traversal of the BST
void traverse(NODE *root) {
    if (root != NULL) {
        traverse(root->left);
        printf("%d\t", root->data);
        traverse(root->right);
    }
}

// Main menu
int main() {
   create(10);
   create(5);
   create(41);
   create(20);
   create(70);
   delete(root,5);
   traverse(root);
}
