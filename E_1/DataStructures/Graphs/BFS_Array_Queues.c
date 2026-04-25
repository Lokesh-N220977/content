#include <stdio.h>
#define MAX 10 // Maximum number of nodes

void breadth_first_search(int adj[][MAX], int visited[], int start, int N) {
    int queue[MAX], rear = -1, front = -1, i;

    // Enqueue the starting node
    queue[++rear] = start;
    visited[start] = 1;

    while (front !=rear) {
        start = queue[++front];

        // Output BFS traversal result
        printf("%c \t", start + 'A');

        // Enqueue all adjacent unvisited nodes
        for (i = 0; i < N; i++) {
            if (adj[start][i] == 1 && visited[i] == 0) {
                queue[++rear] = i;
                visited[i] = 1;
            }
        }
    }
}	

int main() {
    int visited[MAX] = {0};
    int adj[MAX][MAX], i, j, N;

    // Get the number of nodes
    printf("\nEnter the number of nodes (Max %d): ", MAX);
    scanf("%d", &N);

    // Validate the number of nodes
    if (N > MAX || N < 1) {
        printf("\nInvalid number of nodes! Exiting...\n");
        return 1;
    }

    // Input adjacency matrix
    printf("\nEnter the adjacency matrix:\n");
    for (i = 0; i < N; i++)
        for (j = 0; j < N; j++)
            scanf("%d", &adj[i][j]);

    // Start BFS from node 0 (can be changed)
    printf("\nBFS Traversal:\n");
    breadth_first_search(adj, visited, 0, N);

    return 0;
}
