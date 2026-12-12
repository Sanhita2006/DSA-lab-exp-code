// Implement a Binary Search Tree


#include <stdio.h>
#include <stdlib.h>

// Structure of a BST node
struct node
{
    int data;
    struct node *left;
    struct node *right;
};

// Create a new node
struct node* createNode(int value)
{
    struct node *newNode;

    newNode = (struct node*)malloc(sizeof(struct node));

    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

// Insert a node
struct node* insert(struct node *root, int value)
{
    if(root == NULL)
    {
        return createNode(value);
    }

    if(value < root->data)
    {
        root->left = insert(root->left, value);
    }
    else if(value > root->data)
    {
        root->right = insert(root->right, value);
    }
    else
    {
        printf("Duplicate values are not allowed!\n");
    }

    return root;
}

// Search a node
struct node* search(struct node *root, int key)
{
    if(root == NULL || root->data == key)
    {
        return root;
    }

    if(key < root->data)
    {
        return search(root->left, key);
    }

    return search(root->right, key);
}

// Find minimum value node
struct node* findMin(struct node *root)
{
    while(root != NULL && root->left != NULL)
    {
        root = root->left;
    }

    return root;
}

// Delete a node
struct node* deleteNode(struct node *root, int key)
{
    if(root == NULL)
    {
        return root;
    }

    if(key < root->data)
    {
        root->left = deleteNode(root->left, key);
    }
    else if(key > root->data)
    {
        root->right = deleteNode(root->right, key);
    }
    else
    {
        // Case 1: No child
        if(root->left == NULL && root->right == NULL)
        {
            free(root);
            return NULL;
        }

        // Case 2: One child
        else if(root->left == NULL)
        {
            struct node *temp = root->right;
            free(root);
            return temp;
        }
        else if(root->right == NULL)
        {
            struct node *temp = root->left;
            free(root);
            return temp;
        }

        // Case 3: Two children
        struct node *temp = findMin(root->right);

        root->data = temp->data;

        root->right = deleteNode(root->right, temp->data);
    }

    return root;
}

// Inorder Traversal
void inorder(struct node *root)
{
    if(root != NULL)
    {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

// Preorder Traversal
void preorder(struct node *root)
{
    if(root != NULL)
    {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

// Postorder Traversal
void postorder(struct node *root)
{
    if(root != NULL)
    {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}

// Main function
int main()
{
    struct node *root = NULL;
    struct node *result;
    int choice, value;

    while(1)
    {
        printf("\n\n--- BINARY SEARCH TREE ---\n");
        printf("1. Insert\n");
        printf("2. Search\n");
        printf("3. Delete\n");
        printf("4. Inorder Traversal\n");
        printf("5. Preorder Traversal\n");
        printf("6. Postorder Traversal\n");
        printf("7. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter value to insert: ");
                scanf("%d", &value);

                root = insert(root, value);
                break;

            case 2:
                printf("Enter value to search: ");
                scanf("%d", &value);

                result = search(root, value);

                if(result != NULL)
                    printf("Element found!");
                else
                    printf("Element not found!");

                break;

            case 3:
                printf("Enter value to delete: ");
                scanf("%d", &value);

                if(search(root, value) == NULL)
                    printf("Element not found!");
                else
                {
                    root = deleteNode(root, value);
                    printf("Element deleted successfully!");
                }

                break;

            case 4:
                printf("Inorder Traversal: ");
                inorder(root);
                break;

            case 5:
                printf("Preorder Traversal: ");
                preorder(root);
                break;

            case 6:
                printf("Postorder Traversal: ");
                postorder(root);
                break;

            case 7:
                exit(0);

            default:
                printf("Invalid choice!");
        }
    }

    return 0;
}
