// To implement the operations like create and delete at head, delete at end, delete with respect to position, delete with respect to value in a Doubly linked list.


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

        printf("Continue? (1 for Yes / 0 for No): ");
        scanf("%d", &choice);
    }
}

// Delete at Head
void deleteHead()
{
    struct node *temp;

    if(head == NULL)
    {
        printf("Linked List is empty.\n");
        return;
    }

    temp = head;
    head = head->next;

    if(head != NULL)
    {
        head->prev = NULL;
    }

    free(temp);

    printf("First node deleted successfully.\n");
}

// Delete at End
void deleteEnd()
{
    struct node *temp;

    if(head == NULL)
    {
        printf("Linked List is empty.\n");
        return;
    }

    temp = head;

    if(head->next == NULL)
    {
        head = NULL;
        free(temp);
    }
    else
    {
        while(temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->prev->next = NULL;

        free(temp);
    }

    printf("Last node deleted successfully.\n");
}

// Delete with respect to Position
void deletePosition()
{
    struct node *temp;
    int pos, i;

    printf("Enter position to delete: ");
    scanf("%d", &pos);

    if(head == NULL || pos < 1)
    {
        printf("Invalid position or empty list.\n");
        return;
    }

    temp = head;

    for(i = 1; i < pos && temp != NULL; i++)
    {
        temp = temp->next;
    }

    if(temp == NULL)
    {
        printf("Invalid position.\n");
        return;
    }

    if(temp == head)
    {
        head = temp->next;

        if(head != NULL)
        {
            head->prev = NULL;
        }
    }
    else
    {
        temp->prev->next = temp->next;

        if(temp->next != NULL)
        {
            temp->next->prev = temp->prev;
        }
    }

    free(temp);

    printf("Node deleted successfully.\n");
}

// Delete with respect to Value
void deleteValue()
{
    struct node *temp;
    int value;

    printf("Enter value to delete: ");
    scanf("%d", &value);

    if(head == NULL)
    {
        printf("Linked List is empty.\n");
        return;
    }

    temp = head;

    while(temp != NULL && temp->data != value)
    {
        temp = temp->next;
    }

    if(temp == NULL)
    {
        printf("Value not found.\n");
        return;
    }

    if(temp == head)
    {
        head = temp->next;

        if(head != NULL)
        {
            head->prev = NULL;
        }
    }
    else
    {
        temp->prev->next = temp->next;

        if(temp->next != NULL)
        {
            temp->next->prev = temp->prev;
        }
    }

    free(temp);

    printf("Node deleted successfully.\n");
}

// Display Doubly Linked List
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
        printf("\n2. Delete at Head");
        printf("\n3. Delete at End");
        printf("\n4. Delete with Respect to Position");
        printf("\n5. Delete with Respect to Value");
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
                deleteHead();
                break;

            case 3:
                deleteEnd();
                break;

            case 4:
                deletePosition();
                break;

            case 5:
                deleteValue();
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
