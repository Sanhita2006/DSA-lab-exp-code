// Implement Circular-Queue. (using array/link list).

// array


#include <stdio.h>

#define MAX 5

int queue[MAX];
int front = -1;
int rear = -1;

// Insert an element
void enqueue() {
    int value;

    if ((rear + 1) % MAX == front) {
        printf("Circular Queue Overflow!\n");
        return;
    }

    printf("Enter the value: ");
    scanf("%d", &value);

    if (front == -1) {
        front = rear = 0;
    } else {
        rear = (rear + 1) % MAX;
    }

    queue[rear] = value;

    printf("%d inserted into the queue.\n", value);
}

// Delete an element
void dequeue() {
    if (front == -1) {
        printf("Circular Queue Underflow!\n");
        return;
    }

    printf("Deleted element: %d\n", queue[front]);

    if (front == rear) {
        front = rear = -1;
    } else {
        front = (front + 1) % MAX;
    }
}

// Display front element
void peek() {
    if (front == -1) {
        printf("Queue is Empty!\n");
    } else {
        printf("Front element: %d\n", queue[front]);
    }
}

// Display all elements
void display() {
    int i;

    if (front == -1) {
        printf("Queue is Empty!\n");
        return;
    }

    printf("Queue elements: ");

    i = front;

    while (1) {
        printf("%d ", queue[i]);

        if (i == rear)
            break;

        i = (i + 1) % MAX;
    }

    printf("\n");
}

int main() {
    int choice;

    while (1) {
        printf("\n--- CIRCULAR QUEUE USING ARRAY ---\n");
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Peek\n");
        printf("4. Display\n");
        printf("5. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                enqueue();
                break;

            case 2:
                dequeue();
                break;

            case 3:
                peek();
                break;

            case 4:
                display();
                break;

            case 5:
                printf("Exiting program...\n");
                return 0;

            default:
                printf("Invalid choice!\n");
        }
    }

    return 0;
}
  // link


#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *front = NULL;
struct Node *rear = NULL;

// Insert an element
void enqueue() {
    struct Node *newnode;
    int value;

    newnode = (struct Node *)malloc(sizeof(struct Node));

    if (newnode == NULL) {
        printf("Memory allocation failed!\n");
        return;
    }

    printf("Enter the value: ");
    scanf("%d", &value);

    newnode->data = value;

    if (front == NULL) {
        front = rear = newnode;
        rear->next = front;
    } else {
        newnode->next = front;
        rear->next = newnode;
        rear = newnode;
    }

    printf("%d inserted into the queue.\n", value);
}

// Delete an element
void dequeue() {
    struct Node *temp;

    if (front == NULL) {
        printf("Circular Queue Underflow!\n");
        return;
    }

    temp = front;

    printf("Deleted element: %d\n", front->data);

    if (front == rear) {
        front = rear = NULL;
    } else {
        front = front->next;
        rear->next = front;
    }

    free(temp);
}

// Display front element
void peek() {
    if (front == NULL) {
        printf("Queue is Empty!\n");
    } else {
        printf("Front element: %d\n", front->data);
    }
}

// Display all elements
void display() {
    struct Node *temp;

    if (front == NULL) {
        printf("Queue is Empty!\n");
        return;
    }

    temp = front;

    printf("Queue elements: ");

    do {
        printf("%d ", temp->data);
        temp = temp->next;
    } while (temp != front);

    printf("\n");
}

int main() {
    int choice;

    while (1) {
        printf("\n--- CIRCULAR QUEUE USING LINKED LIST ---\n");
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Peek\n");
        printf("4. Display\n");
        printf("5. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                enqueue();
                break;

            case 2:
                dequeue();
                break;

            case 3:
                peek();
                break;

            case 4:
                display();
                break;

            case 5:
                printf("Exiting program...\n");
                return 0;

            default:
                printf("Invalid choice!\n");
        }
    }

    return 0;
}
