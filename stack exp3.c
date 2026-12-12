// Convert an infix expression to corresponding postfix and prefix expression. (iterative method)


#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAX 100

char stack[MAX];
int top = -1;

// Push operation
void push(char ch)
{
    if (top < MAX - 1)
        stack[++top] = ch;
}

// Pop operation
char pop()
{
    if (top == -1)
        return '\0';

    return stack[top--];
}

// Operator precedence
int precedence(char ch)
{
    if (ch == '^')
        return 3;
    else if (ch == '*' || ch == '/' || ch == '%')
        return 2;
    else if (ch == '+' || ch == '-')
        return 1;

    return 0;
}

// Check right associative operator
int isRightAssociative(char ch)
{
    return ch == '^';
}

// Reverse a string
void reverse(char str[])
{
    int i, j;
    char temp;

    i = 0;
    j = strlen(str) - 1;

    while (i < j)
    {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;

        i++;
        j--;
    }
}

// Convert infix to postfix
void infixToPostfix(char infix[], char postfix[], int prefixMode)
{
    int i, j = 0;
    char ch;

    top = -1;

    for (i = 0; infix[i] != '\0'; i++)
    {
        ch = infix[i];

        if (ch == ' ')
            continue;

        // Operand
        if (isalnum((unsigned char)ch))
        {
            postfix[j++] = ch;
        }

        // Opening bracket
        else if (ch == '(')
        {
            push(ch);
        }

        // Closing bracket
        else if (ch == ')')
        {
            while (top != -1 && stack[top] != '(')
            {
                postfix[j++] = pop();
            }

            if (top != -1)
                pop();
        }

        // Operator
        else
        {
            while (top != -1 && stack[top] != '(' &&
                  (precedence(stack[top]) > precedence(ch) ||
                  (precedence(stack[top]) == precedence(ch) &&
                  (prefixMode ? isRightAssociative(ch) :
                  !isRightAssociative(ch)))))
            {
                postfix[j++] = pop();
            }

            push(ch);
        }
    }

    // Pop remaining operators
    while (top != -1)
    {
        postfix[j++] = pop();
    }

    postfix[j] = '\0';
}

// Convert infix to prefix
void infixToPrefix(char infix[], char prefix[])
{
    char revInfix[MAX];
    char postfix[MAX];
    int i;

    strcpy(revInfix, infix);

    // Reverse infix expression
    reverse(revInfix);

    // Swap brackets
    for (i = 0; revInfix[i] != '\0'; i++)
    {
        if (revInfix[i] == '(')
            revInfix[i] = ')';

        else if (revInfix[i] == ')')
            revInfix[i] = '(';
    }

    // Convert reversed expression to postfix
    infixToPostfix(revInfix, postfix, 1);

    // Reverse postfix to get prefix
    strcpy(prefix, postfix);
    reverse(prefix);
}

int main()
{
    char infix[MAX];
    char postfix[MAX];
    char prefix[MAX];

    printf("Enter an Infix Expression: ");
    fgets(infix, MAX, stdin);

    // Remove newline
    infix[strcspn(infix, "\n")] = '\0';

    infixToPostfix(infix, postfix, 0);

    infixToPrefix(infix, prefix);

    printf("\nInfix Expression   : %s", infix);
    printf("\nPostfix Expression : %s", postfix);
    printf("\nPrefix Expression  : %s\n", prefix);

    return 0;
}
