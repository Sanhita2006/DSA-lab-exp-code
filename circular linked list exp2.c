// To implement the operations like create insert at head, insert after, insert before, insert at end, in a circular linked list.


#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head = NULL;

// Create Circular Linked List
void create()
{
    struct node *newnode, *temp;
    int choice;

    do
    {
        newnode = (struct node *)malloc(sizeof(struct node));

        if (newnode == NULL)
        {
            printf("Memory allocation failed!\n");
            return;
        }

        printf("Enter data: ");
        scanf("%d", &newnode->data);

        if (head == NULL)
        {
            head = newnode;
            newnode->next = head;
        }
        else
        {
            temp = head;

            while (temp->next != head)
            {
                temp = temp->next;
            }

            temp->next = newnode;
            newnode->next = head;
        }

        printf("Do you want to add another node? (1 for Yes / 0 for No): ");
        scanf("%d", &choice);

    } while (choice == 1);
}

// Insert at Head
void insertHead()
{
    struct node *newnode, *temp;

    newnode = (struct node *)malloc(sizeof(struct node));

    if (newnode == NULL)
    {
        printf("Memory allocation failed!\n");
        return;
    }

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    if (head == NULL)
    {
        head = newnode;
        newnode->next = head;
    }
    else
    {
        temp = head;

        while (temp->next != head)
        {
            temp = temp->next;
        }

        newnode->next = head;
        temp->next = newnode;
        head = newnode;
    }

    printf("Node inserted at head.\n");
}

// Insert at End
void insertEnd()
{
    struct node *newnode, *temp;

    newnode = (struct node *)malloc(sizeof(struct node));

    if (newnode == NULL)
    {
        printf("Memory allocation failed!\n");
        return;
    }

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    if (head == NULL)
    {
        head = newnode;
        newnode->next = head;
    }
    else
    {
        temp = head;

        while (temp->next != head)
        {
            temp = temp->next;
        }

        temp->next = newnode;
        newnode->next = head;
    }

    printf("Node inserted at end.\n");
}

// Insert After a Given Value
void insertAfter()
{
    struct node *newnode, *temp;
    int value;

    if (head == NULL)
    {
        printf("List is empty.\n");
        return;
    }

    printf("Enter the value after which to insert: ");
    scanf("%d", &value);

    temp = head;

    do
    {
        if (temp->data == value)
            break;

        temp = temp->next;

    } while (temp != head);

    if (temp->data != value)
    {
        printf("Value not found.\n");
        return;
    }

    newnode = (struct node *)malloc(sizeof(struct node));

    if (newnode == NULL)
    {
        printf("Memory allocation failed!\n");
        return;
    }

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    newnode->next = temp->next;
    temp->next = newnode;

    printf("Node inserted after %d.\n", value);
}

// Insert Before a Given Value
void insertBefore()
{
    struct node *newnode, *temp, *prev;
    int value;

    if (head == NULL)
    {
        printf("List is empty.\n");
        return;
    }

    printf("Enter the value before which to insert: ");
    scanf("%d", &value);

    temp = head;
    prev = NULL;

    do
    {
        if (temp->data == value)
            break;

        prev = temp;
        temp = temp->next;

    } while (temp != head);

    if (temp->data != value)
    {
        printf("Value not found.\n");
        return;
    }

    newnode = (struct node *)malloc(sizeof(struct node));

    if (newnode == NULL)
    {
        printf("Memory allocation failed!\n");
        return;
    }

    printf("Enter data: ");
    scanf("%d", &newnode->data);

    if (temp == head)
    {
        struct node *last = head;

        while (last->next != head)
        {
            last = last->next;
        }

        newnode->next = head;
        last->next = newnode;
        head = newnode;
    }
    else
    {
        newnode->next = temp;
        prev->next = newnode;
    }

    printf("Node inserted before %d.\n", value);
}

// Display Circular Linked List
void display()
{
    struct node *temp;

    if (head == NULL)
    {
        printf("List is empty.\n");
        return;
    }

    temp = head;

    printf("Circular Linked List: ");

    do
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    } while (temp != head);

    printf("(Back to Head)\n");
}

int main()
{
    int choice;

    while (1)
    {
        printf("\n--- Circular Linked List Operations ---\n");
        printf("1. Create\n");
        printf("2. Insert at Head\n");
        printf("3. Insert After\n");
        printf("4. Insert Before\n");
        printf("5. Insert at End\n");
        printf("6. Display\n");
        printf("7. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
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
                exit(0);

            default:
                printf("Invalid choice!\n");
        }
    }

    return 0;
}
