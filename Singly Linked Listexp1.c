// To implement the operations like create, count, reverse and display in a singly linked list.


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

        printf("Do you want to continue? (1 for Yes / 0 for No): ");
        scanf("%d", &choice);
    }
}

// Count nodes
void count()
{
    struct node *temp;
    int c = 0;

    temp = head;

    while(temp != NULL)
    {
        c++;
        temp = temp->next;
    }

    printf("Total number of nodes = %d\n", c);
}

// Reverse linked list
void reverse()
{
    struct node *prev = NULL, *current = head, *nextnode;

    while(current != NULL)
    {
        nextnode = current->next;
        current->next = prev;
        prev = current;
        current = nextnode;
    }

    head = prev;

    printf("Linked list reversed successfully.\n");
}

// Display linked list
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
        printf("\n1. Create");
        printf("\n2. Count");
        printf("\n3. Reverse");
        printf("\n4. Display");
        printf("\n5. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice)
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
                return 0;

            default:
                printf("Invalid choice!\n");
        }
    }

    return 0;
}
