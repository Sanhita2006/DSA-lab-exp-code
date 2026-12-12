// To implement the operations like create and delete at head, delete at end, delete with respect to position, delete with respect to value in a Circular linked list.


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

// Delete at Head
void deleteHead()
{
    struct node *temp, *last;

    if (head == NULL)
    {
        printf("List is empty.\n");
        return;
    }

    temp = head;

    // Only one node
    if (head->next == head)
    {
        head = NULL;
        free(temp);
    }
    else
    {
        last = head;

        while (last->next != head)
        {
            last = last->next;
        }

        head = head->next;
        last->next = head;

        free(temp);
    }

    printf("Node deleted from head.\n");
}

// Delete at End
void deleteEnd()
{
    struct node *temp, *prev;

    if (head == NULL)
    {
        printf("List is empty.\n");
        return;
    }

    temp = head;

    // Only one node
    if (head->next == head)
    {
        head = NULL;
        free(temp);
    }
    else
    {
        prev = NULL;

        while (temp->next != head)
        {
            prev = temp;
            temp = temp->next;
        }

        prev->next = head;
        free(temp);
    }

    printf("Node deleted from end.\n");
}

// Delete with Respect to Position
void deletePosition()
{
    struct node *temp, *prev;
    int pos, i;

    if (head == NULL)
    {
        printf("List is empty.\n");
        return;
    }

    printf("Enter position to delete: ");
    scanf("%d", &pos);

    if (pos < 1)
    {
        printf("Invalid position.\n");
        return;
    }

    temp = head;

    // Delete first node
    if (pos == 1)
    {
        deleteHead();
        return;
    }

    prev = NULL;

    for (i = 1; i < pos && temp->next != head; i++)
    {
        prev = temp;
        temp = temp->next;
    }

    if (i != pos)
    {
        printf("Invalid position.\n");
        return;
    }

    prev->next = temp->next;
    free(temp);

    printf("Node deleted from position %d.\n", pos);
}

// Delete with Respect to Value
void deleteValue()
{
    struct node *temp, *prev;
    int value;

    if (head == NULL)
    {
        printf("List is empty.\n");
        return;
    }

    printf("Enter value to delete: ");
    scanf("%d", &value);

    temp = head;

    // If head contains the value
    if (head->data == value)
    {
        deleteHead();
        return;
    }

    prev = head;
    temp = head->next;

    while (temp != head && temp->data != value)
    {
        prev = temp;
        temp = temp->next;
    }

    if (temp == head)
    {
        printf("Value not found.\n");
        return;
    }

    prev->next = temp->next;
    free(temp);

    printf("Node with value %d deleted.\n", value);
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
        printf("2. Delete at Head\n");
        printf("3. Delete at End\n");
        printf("4. Delete with Respect to Position\n");
        printf("5. Delete with Respect to Value\n");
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
                exit(0);

            default:
                printf("Invalid choice!\n");
        }
    }

    return 0;
}
