// Polynomial representation using link list.


#include <stdio.h>
#include <stdlib.h>

struct node
{
    int coeff;
    int exp;
    struct node *next;
};

struct node *head = NULL;

// Create Polynomial
void create()
{
    struct node *newnode, *temp;
    int n, i;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        newnode = (struct node *)malloc(sizeof(struct node));

        if (newnode == NULL)
        {
            printf("Memory allocation failed!\n");
            return;
        }

        printf("Enter coefficient: ");
        scanf("%d", &newnode->coeff);

        printf("Enter exponent: ");
        scanf("%d", &newnode->exp);

        newnode->next = NULL;

        if (head == NULL)
        {
            head = newnode;
        }
        else
        {
            temp = head;

            while (temp->next != NULL)
            {
                temp = temp->next;
            }

            temp->next = newnode;
        }
    }
}

// Display Polynomial
void display()
{
    struct node *temp;

    if (head == NULL)
    {
        printf("Polynomial is empty.\n");
        return;
    }

    temp = head;

    printf("Polynomial: ");

    while (temp != NULL)
    {
        printf("%dx^%d", temp->coeff, temp->exp);

        if (temp->next != NULL)
        {
            printf(" + ");
        }

        temp = temp->next;
    }

    printf("\n");
}

int main()
{
    printf("--- Polynomial Representation Using Linked List ---\n");

    create();
    display();

    return 0;
}
