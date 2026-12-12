// To implement the operations like create, count, reverse and display in a doubly linked list.


#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *prev;
    struct node *next;
};

struct node *head = NULL;

// Create a Doubly Linked List
void create()
{
    struct node *newnode, *temp;
    int choice = 1;

    while(choice == 1)
    {
        newnode = (struct node *)malloc(sizeof(struct node));

        printf("Enter data: ");
        scanf("%d", &newnode->data);

        newnode->prev = NULL;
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
            newnode->prev = temp;
        }

        printf("Do you want to continue? (1 for Yes / 0 for No): ");
        scanf("%d", &choice);
    }
}

// Count the number of nodes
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

// Reverse the Doubly Linked List
void reverse()
{
    struct node *temp, *current;

    if(head == NULL)
    {
        printf("Linked List is empty.\n");
        return;
    }

    current = head;

    while(current != NULL)
    {
        temp = current->prev;
        current->prev = current->next;
        current->next = temp;

        current = current->prev;
    }

    if(temp != NULL)
    {
        head = temp->prev;
    }

    printf("Linked List reversed successfully.\n");
}

// Display the Doubly Linked List
void display()
{
    struct node *temp = head;

    if(head == NULL)
    {
        printf("Linked List is empty.\n");
        return;
    }

    printf("Doubly Linked List: ");

    while(temp != NULL)
    {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

int main()
{
    int choice;

    while(1)
    {
        printf("\n----- DOUBLY LINKED LIST -----");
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
