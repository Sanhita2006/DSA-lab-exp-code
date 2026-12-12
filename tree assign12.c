// Implement and traverse a Threaded Binary Tree.


#include <stdio.h>
#include <stdlib.h>

// Structure of a Threaded Binary Tree node
struct node
{
    int data;
    struct node *left;
    struct node *right;

    int lthread;
    int rthread;
};

// Create a new node
struct node* createNode(int value)
{
    struct node *newNode;

    newNode = (struct node*)malloc(sizeof(struct node));

    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;

    newNode->lthread = 1;
    newNode->rthread = 1;

    return newNode;
}

// Insert a node into Threaded Binary Tree
struct node* insert(struct node *root, int value)
{
    struct node *ptr = root;
    struct node *parent = NULL;
    struct node *newNode;

    while(ptr != NULL)
    {
        if(value == ptr->data)
        {
            printf("Duplicate values are not allowed!\n");
            return root;
        }

        parent = ptr;

        if(value < ptr->data)
        {
            if(ptr->lthread == 0)
                ptr = ptr->left;
            else
                break;
        }
        else
        {
            if(ptr->rthread == 0)
                ptr = ptr->right;
            else
                break;
        }
    }

    newNode = createNode(value);

    if(parent == NULL)
    {
        root = newNode;
    }
    else if(value < parent->data)
    {
        newNode->left = parent->left;
        newNode->right = parent;

        parent->lthread = 0;
        parent->left = newNode;
    }
    else
    {
        newNode->right = parent->right;
        newNode->left = parent;

        parent->rthread = 0;
        parent->right = newNode;
    }

    return root;
}

// Find leftmost node
struct node* leftmost(struct node *ptr)
{
    if(ptr == NULL)
        return NULL;

    while(ptr->lthread == 0)
    {
        ptr = ptr->left;
    }

    return ptr;
}

// Inorder Traversal without recursion or stack
void inorder(struct node *root)
{
    struct node *ptr;

    ptr = leftmost(root);

    while(ptr != NULL)
    {
        printf("%d ", ptr->data);

        if(ptr->rthread == 1)
        {
            ptr = ptr->right;
        }
        else
        {
            ptr = leftmost(ptr->right);
        }
    }
}

int main()
{
    struct node *root = NULL;
    int n, value, i;

    printf("Enter the number of nodes: ");
    scanf("%d", &n);

    printf("Enter the node values: ");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &value);
        root = insert(root, value);
    }

    printf("\nInorder Traversal of Threaded Binary Tree: ");
    inorder(root);

    return 0;
}
