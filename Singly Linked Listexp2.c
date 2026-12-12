// To implement the operations like create insert at head, insert after, insert before, insert at end, in a singly linked list.


#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head = NULL;

// Create a linked list
void create()
{
    struct node *newnode, *temp;
    int choice = 1;

    while(choice == 1)
    {
        newnode = (struct node *)malloc(sizeof(struct node));

        printf("Enter data: ");
        scanf("%d", &newnode->data);

        newnode->next = NULL;

        if(head == NULL)
        {
            head = newnode;
        }
        else
        {
            temp = head;

            while(temp->next != NULL)
            {
                temp = temp->next;
            }

            temp->next = newnode;
        }

        printf("Continue? (1 for Yes / 0 for No): ");
        scanf("%d", &choice);
    }
}

// Insert at Head
void insertHead()
{
    struct node *newnode;

    newnode = (struct node *)malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    newnode->next = head;
    head = newnode;

    printf("Node inserted at head.\n");
}

// Insert After a given element
void insertAfter()
{
    struct node *newnode, *temp;
    int key;

    printf("Enter the element after which to insert: ");
    scanf("%d", &key);

    temp = head;

    while(temp != NULL && temp->data != key)
    {
        temp = temp->next;
    }

    if(temp == NULL)
    {
        printf("Element not found.\n");
        return;
    }

    newnode = (struct node *)malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    newnode->next = temp->next;
    temp->next = newnode;

    printf("Node inserted after %d.\n", key);
}

// Insert Before a given element
void insertBefore()
{
    struct node *newnode, *temp;
    int key;

    printf("Enter the element before which to insert: ");
    scanf("%d", &key);

    if(head == NULL)
    {
        printf("List is empty.\n");
        return;
    }

    if(head->data == key)
    {
        insertHead();
        return;
    }

    temp = head;

    while(temp->next != NULL && temp->next->data != key)
    {
        temp = temp->next;
    }

    if(temp->next == NULL)
    {
        printf("Element not found.\n");
        return;
    }

    newnode = (struct node *)malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    newnode->next = temp->next;
    temp->next = newnode;

    printf("Node inserted before %d.\n", key);
}

// Insert at End
void insertEnd()
{
    struct node *newnode, *temp;

    newnode = (struct node *)malloc(sizeof(struct node));

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    newnode->next = NULL;

    if(head == NULL)
    {
        head = newnode;
    }
    else
    {
        temp = head;

        while(temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newnode;
    }

    printf("Node inserted at end.\n");
}

// Display Linked List
void display()
{
    struct node *temp = head;

    if(head == NULL)
    {
        printf("Linked List is empty.\n");
        return;
    }

    printf("Linked List: ");

    while(temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

int main()
{
    int choice;

    while(1)
    {
        printf("\n----- SINGLY LINKED LIST -----");
        printf("\n1. Create");
        printf("\n2. Insert at Head");
        printf("\n3. Insert After");
        printf("\n4. Insert Before");
        printf("\n5. Insert at End");
        printf("\n6. Display");
        printf("\n7. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                create();
                break;

            case 2:
                insertHead();
                break;

            case 3:
                insertAfter();
                break;

            case 4:
                insertBefore();
                break;

            case 5:
                insertEnd();
                break;

            case 6:
                display();
                break;

            case 7:
                return 0;

            default:
                printf("Invalid choice!\n");
        }
    }

    return 0;
}
