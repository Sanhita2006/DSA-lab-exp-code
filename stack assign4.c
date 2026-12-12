// Convert an infix expression to corresponding postfix and prefix expression. (recursive method)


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

// Reverse a string
void reverse(char str[], int i, int j)
{
    char temp;

    if (i >= j)
        return;

    temp = str[i];
    str[i] = str[j];
    str[j] = temp;

    reverse(str, i + 1, j - 1);
}

// Recursive Infix to Postfix
void convertPostfix(char infix[], char postfix[],
                    int i, int *j)
{
    char ch;

    if (infix[i] == '\0')
        return;

    ch = infix[i];

    if (ch == ' ')
    {
        convertPostfix(infix, postfix, i + 1, j);
        return;
    }

    // Operand
    if (isalnum((unsigned char)ch))
    {
        postfix[(*j)++] = ch;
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
            postfix[(*j)++] = pop();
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
               ch != '^')))
        {
            postfix[(*j)++] = pop();
        }

        push(ch);
    }

    convertPostfix(infix, postfix, i + 1, j);
}

// Infix to Postfix function
void infixToPostfix(char infix[], char postfix[])
{
    int j = 0;

    top = -1;

    convertPostfix(infix, postfix, 0, &j);

    while (top != -1)
    {
        postfix[j++] = pop();
    }

    postfix[j] = '\0';
}

// Infix to Prefix function
void infixToPrefix(char infix[], char prefix[])
{
    char revInfix[MAX];
    char postfix[MAX];
    int i;

    strcpy(revInfix, infix);

    // Reverse infix
    reverse(revInfix, 0, strlen(revInfix) - 1);

    // Swap brackets
    for (i = 0; revInfix[i] != '\0'; i++)
    {
        if (revInfix[i] == '(')
            revInfix[i] = ')';

        else if (revInfix[i] == ')')
            revInfix[i] = '(';
    }

    // Convert to postfix
    infixToPostfix(revInfix, postfix);

    // Reverse postfix to get prefix
    strcpy(prefix, postfix);

    reverse(prefix, 0, strlen(prefix) - 1);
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

    infixToPostfix(infix, postfix);
    infixToPrefix(infix, prefix);

    printf("\nInfix Expression   : %s", infix);
    printf("\nPostfix Expression : %s", postfix);
    printf("\nPrefix Expression  : %s\n", prefix);

    return 0;
}
