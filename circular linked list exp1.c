// To implement the operations like create, count, reverse and display in a circular linked list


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

        newnode->next = NULL;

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

// Count Nodes
void count()
{
    struct node *temp;
    int c = 0;

    if (head == NULL)
    {
        printf("List is empty.\n");
        return;
    }

    temp = head;

    do
    {
        c++;
        temp = temp->next;
    } while (temp != head);

    printf("Total number of nodes = %d\n", c);
}

// Reverse Circular Linked List
void reverse()
{
    struct node *prev, *current, *nextnode;

    if (head == NULL || head->next == head)
    {
        printf("List reversed successfully.\n");
        return;
    }

    prev = head;
    current = head->next;

    while (current != head)
    {
        nextnode = current->next;
        current->next = prev;
        prev = current;
        current = nextnode;
    }

    head->next = prev;
    head = prev;

    printf("List reversed successfully.\n");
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
        printf("2. Count\n");
        printf("3. Reverse\n");
        printf("4. Display\n");
        printf("5. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                create();
                break;

            case 2:
                count();
                break;

            case 3:
                reverse();
                break;

            case 4:
                display();
                break;

            case 5:
                exit(0);

            default:
                printf("Invalid choice!\n");
        }
    }

    return 0;
}
