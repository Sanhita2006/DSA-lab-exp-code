// Addition of two Polynomial using link list.


#include <stdio.h>
#include <stdlib.h>

struct node
{
    int coeff;
    int exp;
    struct node *next;
};

// Create a polynomial
struct node* create()
{
    struct node *head = NULL, *newnode, *temp;
    int n, i;

    printf("Enter number of terms: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        newnode = (struct node *)malloc(sizeof(struct node));

        if (newnode == NULL)
        {
            printf("Memory allocation failed!\n");
            return head;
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

    return head;
}

// Display polynomial
void display(struct node *head)
{
    struct node *temp = head;

    if (head == NULL)
    {
        printf("0\n");
        return;
    }

    while (temp != NULL)
    {
        printf("%dx^%d", temp->coeff, temp->exp);

        if (temp->next != NULL)
            printf(" + ");

        temp = temp->next;
    }

    printf("\n");
}

// Add two polynomials
struct node* add(struct node *p1, struct node *p2)
{
    struct node *result = NULL, *newnode, *temp;
    int sum;

    while (p1 != NULL && p2 != NULL)
    {
        newnode = (struct node *)malloc(sizeof(struct node));

        if (newnode == NULL)
        {
            printf("Memory allocation failed!\n");
            return result;
        }

        if (p1->exp == p2->exp)
        {
            sum = p1->coeff + p2->coeff;

            newnode->coeff = sum;
            newnode->exp = p1->exp;

            p1 = p1->next;
            p2 = p2->next;
        }
        else if (p1->exp > p2->exp)
        {
            newnode->coeff = p1->coeff;
            newnode->exp = p1->exp;

            p1 = p1->next;
        }
        else
        {
            newnode->coeff = p2->coeff;
            newnode->exp = p2->exp;

            p2 = p2->next;
        }

        newnode->next = NULL;

        if (result == NULL)
        {
            result = newnode;
        }
        else
        {
            temp = result;

            while (temp->next != NULL)
            {
                temp = temp->next;
            }

            temp->next = newnode;
        }
    }

    // Copy remaining terms of first polynomial
    while (p1 != NULL)
    {
        newnode = (struct node *)malloc(sizeof(struct node));

        if (newnode == NULL)
            return result;

        newnode->coeff = p1->coeff;
        newnode->exp = p1->exp;
        newnode->next = NULL;

        if (result == NULL)
            result = newnode;
        else
        {
            temp = result;
            while (temp->next != NULL)
                temp = temp->next;

            temp->next = newnode;
        }

        p1 = p1->next;
    }

    // Copy remaining terms of second polynomial
    while (p2 != NULL)
    {
        newnode = (struct node *)malloc(sizeof(struct node));

        if (newnode == NULL)
            return result;

        newnode->coeff = p2->coeff;
        newnode->exp = p2->exp;
        newnode->next = NULL;

        if (result == NULL)
            result = newnode;
        else
        {
            temp = result;
            while (temp->next != NULL)
                temp = temp->next;

            temp->next = newnode;
        }

        p2 = p2->next;
    }

    return result;
}

int main()
{
    struct node *p1, *p2, *p3;

    printf("Enter First Polynomial:\n");
    p1 = create();

    printf("\nEnter Second Polynomial:\n");
    p2 = create();

    printf("\nFirst Polynomial: ");
    display(p1);

    printf("Second Polynomial: ");
    display(p2);

    p3 = add(p1, p2);

    printf("Addition of Two Polynomials: ");
    display(p3);

    return 0;
}
