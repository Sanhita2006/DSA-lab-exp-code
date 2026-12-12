// Multiplication of two Polynomial using link list.


#include <stdio.h>
#include <stdlib.h>

struct node
{
    int coeff;
    int exp;
    struct node *next;
};

// Create Polynomial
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

// Insert a term in descending exponent order
void insertTerm(struct node **head, int coeff, int exp)
{
    struct node *newnode, *temp, *prev;

    if (coeff == 0)
        return;

    temp = *head;
    prev = NULL;

    // Find same exponent or correct position
    while (temp != NULL && temp->exp > exp)
    {
        prev = temp;
        temp = temp->next;
    }

    // If exponent already exists, add coefficients
    if (temp != NULL && temp->exp == exp)
    {
        temp->coeff += coeff;
        return;
    }

    newnode = (struct node *)malloc(sizeof(struct node));

    if (newnode == NULL)
    {
        printf("Memory allocation failed!\n");
        return;
    }

    newnode->coeff = coeff;
    newnode->exp = exp;
    newnode->next = temp;

    if (prev == NULL)
        *head = newnode;
    else
        prev->next = newnode;
}

// Multiply two polynomials
struct node* multiply(struct node *p1, struct node *p2)
{
    struct node *result = NULL;
    struct node *temp1, *temp2;

    for (temp1 = p1; temp1 != NULL; temp1 = temp1->next)
    {
        for (temp2 = p2; temp2 != NULL; temp2 = temp2->next)
        {
            int coeff = temp1->coeff * temp2->coeff;
            int exp = temp1->exp + temp2->exp;

            insertTerm(&result, coeff, exp);
        }
    }

    return result;
}

// Display Polynomial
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

    p3 = multiply(p1, p2);

    printf("Multiplication of Two Polynomials: ");
    display(p3);

    return 0;
}
