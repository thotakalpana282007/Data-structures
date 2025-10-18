//bst traversals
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
void inorder_traverse(NODE *root) {
    if (root != NULL) {
        inorder_traverse(root->left);
        printf("%d\t", root->data);
        inorder_traverse(root->right);
    }
}
void preorder_traverse(NODE *root) {
    if (root != NULL) {
    	printf("%d\t", root->data);
        preorder_traverse(root->left);
        preorder_traverse(root->right);
    }
}void postorder_traverse(NODE *root) {
    if (root != NULL) {
        postorder_traverse(root->left);
        postorder_traverse(root->right);
        printf("%d\t", root->data);
    }
}
int main() {
	int ch,value;
    do {
        printf("\n--- Binary Search Tree Menu ---\n");
        printf("1. Insert\n2. Traverse (In-Order)\n3. Delete\n4. Search\n5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &ch);
        switch (ch) {
            case 1:
                printf("Enter element to insert: ");
                scanf("%d", &value);
                create(value);
                break;
            case 2:
                if (root == NULL)
                    printf("Tree is empty\n");
                else {
                    printf("In-Order Traversal: ");
                    inorder_traverse(root);
                    printf("\n");
                }
                break;
            case 3:
                if (root == NULL)
                    printf("Tree is empty\n");
                else {
                    printf("pre-Order Traversal: ");
                    preorder_traverse(root);
                    printf("\n");
                }
                break;
            case 4:
                if (root == NULL)
                    printf("Tree is empty\n");
                else {
                    printf("In-Order Traversal: ");
                    postorder_traverse(root);
                    printf("\n");
                }
                break;
            case 5:
                exit(0);
            default:
                printf("Invalid choice! Try again.\n");
        }
    } while (1);
}
