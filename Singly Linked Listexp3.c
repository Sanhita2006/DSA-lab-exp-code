// To implement the operations like create and delete at head, delete at end, delete with respect to position, delete with respect to value in a Singly linked list.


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

    free(temp);

    printf("First node deleted successfully.\n");
}

// Delete at End
void deleteEnd()
{
    struct node *temp, *prev;

    if(head == NULL)
    {
        printf("Linked List is empty.\n");
        return;
    }

    if(head->next == NULL)
    {
        free(head);
        head = NULL;
    }
    else
    {
        temp = head;

        while(temp->next != NULL)
        {
            prev = temp;
            temp = temp->next;
        }

        prev->next = NULL;
        free(temp);
    }

    printf("Last node deleted successfully.\n");
}

// Delete with respect to Position
void deletePosition()
{
    struct node *temp, *prev;
    int pos, i;

    printf("Enter position to delete: ");
    scanf("%d", &pos);

    if(head == NULL || pos < 1)
    {
        printf("Invalid position or empty list.\n");
        return;
    }

    if(pos == 1)
    {
        deleteHead();
        return;
    }

    temp = head;

    for(i = 1; i < pos && temp != NULL; i++)
    {
        prev = temp;
        temp = temp->next;
    }

    if(temp == NULL)
    {
        printf("Invalid position.\n");
        return;
    }

    prev->next = temp->next;
    free(temp);

    printf("Node deleted successfully.\n");
}

// Delete with respect to Value
void deleteValue()
{
    struct node *temp, *prev;
    int value;

    printf("Enter value to delete: ");
    scanf("%d", &value);

    if(head == NULL)
    {
        printf("Linked List is empty.\n");
        return;
    }

    temp = head;

    if(temp->data == value)
    {
        head = head->next;
        free(temp);

        printf("Node deleted successfully.\n");
        return;
    }

    while(temp != NULL && temp->data != value)
    {
        prev = temp;
        temp = temp->next;
    }

    if(temp == NULL)
    {
        printf("Value not found.\n");
        return;
    }

    prev->next = temp->next;
    free(temp);

    printf("Node deleted successfully.\n");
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
