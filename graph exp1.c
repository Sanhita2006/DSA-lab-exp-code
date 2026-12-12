// Implement BFS.


#include <stdio.h>

#define MAX 100

int graph[MAX][MAX];
int visited[MAX];
int queue[MAX];

int front = -1, rear = -1;

// Insert element into queue
void enqueue(int value) {
    if (rear == MAX - 1)
        return;

    if (front == -1)
        front = 0;

    queue[++rear] = value;
}

// Delete element from queue
int dequeue() {
    if (front == -1 || front > rear)
        return -1;

    return queue[front++];
}

// BFS Traversal
void BFS(int start, int n) {
    int i, current;

    visited[start] = 1;
    enqueue(start);

    printf("BFS Traversal: ");

    while (front != -1 && front <= rear) {

        current = dequeue();
        printf("%d ", current);

        for (i = 0; i < n; i++) {

            if (graph[current][i] == 1 &&
                visited[i] == 0) {

                visited[i] = 1;
                enqueue(i);
            }
        }
    }
}

int main() {
    int n, i, j, start;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &graph[i][j]);
        }
    }

    for (i = 0; i < n; i++) {
        visited[i] = 0;
    }

    printf("Enter starting vertex (0 to %d): ", n - 1);
    scanf("%d", &start);

    if (start < 0 || start >= n) {
        printf("Invalid starting vertex.\n");
        return 0;
    }

    BFS(start, n);

    printf("\n");

    return 0;
}
