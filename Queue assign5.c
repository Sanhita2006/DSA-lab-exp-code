// Implement D-Queue. (using array/link list)

//array

#include <stdio.h>

#define MAX 5

int deque[MAX];
int front = -1;
int rear = -1;

// Insert element at front
void insertFront() {
    int value;

    if ((front == 0 && rear == MAX - 1) ||
        (front == rear + 1)) {
        printf("Deque Overflow!\n");
        return;
    }

    printf("Enter the value: ");
    scanf("%d", &value);

    if (front == -1) {
        front = rear = 0;
    } else if (front == 0) {
        front = MAX - 1;
    } else {
        front--;
    }

    deque[front] = value;

    printf("%d inserted at front.\n", value);
}

// Insert element at rear
void insertRear() {
    int value;

    if ((front == 0 && rear == MAX - 1) ||
        (front == rear + 1)) {
        printf("Deque Overflow!\n");
        return;
    }

    printf("Enter the value: ");
    scanf("%d", &value);

    if (front == -1) {
        front = rear = 0;
    } else if (rear == MAX - 1) {
        rear = 0;
    } else {
        rear++;
    }

    deque[rear] = value;

    printf("%d inserted at rear.\n", value);
}

// Delete element from front
void deleteFront() {
    if (front == -1) {
        printf("Deque Underflow!\n");
        return;
    }

    printf("Deleted element: %d\n", deque[front]);

    if (front == rear) {
        front = rear = -1;
    } else if (front == MAX - 1) {
        front = 0;
    } else {
        front++;
    }
}

// Delete element from rear
void deleteRear() {
    if (front == -1) {
        printf("Deque Underflow!\n");
        return;
    }

    printf("Deleted element: %d\n", deque[rear]);

    if (front == rear) {
        front = rear = -1;
    } else if (rear == 0) {
        rear = MAX - 1;
    } else {
        rear--;
    }
}

// Display deque elements
void display() {
    int i;

    if (front == -1) {
        printf("Deque is Empty!\n");
        return;
    }

    printf("Deque elements: ");

    i = front;

    while (1) {
        printf("%d ", deque[i]);

        if (i == rear)
            break;

        i = (i + 1) % MAX;
    }

    printf("\n");
}

int main() {
    int choice;

    while (1) {
        printf("\n--- DEQUE USING ARRAY ---\n");
        printf("1. Insert at Front\n");
        printf("2. Insert at Rear\n");
        printf("3. Delete from Front\n");
        printf("4. Delete from Rear\n");
        printf("5. Display\n");
        printf("6. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                insertFront();
                break;

            case 2:
                insertRear();
                break;

            case 3:
                deleteFront();
                break;

            case 4:
                deleteRear();
                break;

            case 5:
                display();
                break;

            case 6:
                printf("Exiting program...\n");
                return 0;

            default:
                printf("Invalid choice!\n");
        }
    }

    return 0;
}
  //link


#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *prev;
    struct Node *next;
};

struct Node *front = NULL;
struct Node *rear = NULL;

// Insert at front
void insertFront() {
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
    newnode->prev = NULL;
    newnode->next = front;

    if (front == NULL) {
        front = rear = newnode;
    } else {
        front->prev = newnode;
        front = newnode;
    }

    printf("%d inserted at front.\n", value);
}

// Insert at rear
void insertRear() {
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
    newnode->next = NULL;
    newnode->prev = rear;

    if (rear == NULL) {
        front = rear = newnode;
    } else {
        rear->next = newnode;
        rear = newnode;
    }

    printf("%d inserted at rear.\n", value);
}

// Delete from front
void deleteFront() {
    struct Node *temp;

    if (front == NULL) {
        printf("Deque Underflow!\n");
        return;
    }

    temp = front;

    printf("Deleted element: %d\n", temp->data);

    front = front->next;

    if (front == NULL) {
        rear = NULL;
    } else {
        front->prev = NULL;
    }

    free(temp);
}

// Delete from rear
void deleteRear() {
    struct Node *temp;

    if (rear == NULL) {
        printf("Deque Underflow!\n");
        return;
    }

    temp = rear;

    printf("Deleted element: %d\n", temp->data);

    rear = rear->prev;

    if (rear == NULL) {
        front = NULL;
    } else {
        rear->next = NULL;
    }

    free(temp);
}

// Display deque elements
void display() {
    struct Node *temp;

    if (front == NULL) {
        printf("Deque is Empty!\n");
        return;
    }

    temp = front;

    printf("Deque elements: ");

    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }

    printf("\n");
}

int main() {
    int choice;

    while (1) {
        printf("\n--- DEQUE USING DOUBLY LINKED LIST ---\n");
        printf("1. Insert at Front\n");
        printf("2. Insert at Rear\n");
        printf("3. Delete from Front\n");
        printf("4. Delete from Rear\n");
        printf("5. Display\n");
        printf("6. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                insertFront();
                break;

            case 2:
                insertRear();
                break;

            case 3:
                deleteFront();
                break;

            case 4:
                deleteRear();
                break;

            case 5:
                display();
                break;

            case 6:
                printf("Exiting program...\n");
                return 0;

            default:
                printf("Invalid choice!\n");
        }
    }

    return 0;
}
