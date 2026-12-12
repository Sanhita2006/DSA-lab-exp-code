//Implement DFS


#include <stdio.h>

#define MAX 100

int graph[MAX][MAX];
int visited[MAX];

// DFS Traversal
void DFS(int vertex, int n) {

    int i;

    // Mark current vertex as visited
    visited[vertex] = 1;

    printf("%d ", vertex);

    // Visit all adjacent unvisited vertices
    for (i = 0; i < n; i++) {

        if (graph[vertex][i] == 1 &&
            visited[i] == 0) {

            DFS(i, n);
        }
    }
}

int main() {

    int n, i, j, start;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    if (n <= 0 || n > MAX) {
        printf("Invalid number of vertices.\n");
        return 0;
    }

    printf("Enter adjacency matrix:\n");

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &graph[i][j]);
        }
    }

    // Initialize visited array
    for (i = 0; i < n; i++) {
        visited[i] = 0;
    }

    printf("Enter starting vertex (0 to %d): ", n - 1);
    scanf("%d", &start);

    if (start < 0 || start >= n) {
        printf("Invalid starting vertex.\n");
        return 0;
    }

    printf("DFS Traversal: ");

    DFS(start, n);

    printf("\n");

    return 0;
}
