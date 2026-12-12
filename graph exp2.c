//Implementaion of Dishktra algorithm


#include <stdio.h>

#define MAX 100
#define INF 999999

int main() {
    int cost[MAX][MAX];
    int distance[MAX];
    int visited[MAX];

    int n, source;
    int i, j, count;
    int min, next;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    if (n <= 0 || n > MAX) {
        printf("Invalid number of vertices.\n");
        return 0;
    }

    printf("Enter weighted adjacency matrix:\n");
    printf("(Enter 0 if there is no edge)\n");

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &cost[i][j]);

            if (cost[i][j] < 0) {
                printf("Negative weights are not allowed.\n");
                return 0;
            }
        }
    }

    printf("Enter source vertex (0 to %d): ", n - 1);
    scanf("%d", &source);

    if (source < 0 || source >= n) {
        printf("Invalid source vertex.\n");
        return 0;
    }

    // Initialize distance and visited arrays
    for (i = 0; i < n; i++) {
        distance[i] = INF;
        visited[i] = 0;
    }

    distance[source] = 0;

    // Dijkstra's Algorithm
    for (count = 0; count < n; count++) {

        min = INF;
        next = -1;

        // Find minimum distance vertex
        for (i = 0; i < n; i++) {
            if (!visited[i] && distance[i] < min) {
                min = distance[i];
                next = i;
            }
        }

        if (next == -1)
            break;

        visited[next] = 1;

        // Update adjacent vertices
        for (j = 0; j < n; j++) {
            if (!visited[j] &&
                cost[next][j] > 0 &&
                distance[next] + cost[next][j] < distance[j]) {

                distance[j] =
                    distance[next] + cost[next][j];
            }
        }
    }

    // Display shortest distances
    printf("\nShortest distances from vertex %d:\n", source);

    for (i = 0; i < n; i++) {
        if (distance[i] == INF)
            printf("Vertex %d : Unreachable\n", i);
        else
            printf("Vertex %d : %d\n", i, distance[i]);
    }

    return 0;
}
