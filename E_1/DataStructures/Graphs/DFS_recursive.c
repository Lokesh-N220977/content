#include <stdio.h>
#define MAX 10 // Maximum number of nodes

void depth_first_search(int adj[][MAX], int visited[], int start, int N) {
    // Mark the current node as visited
    visited[start] = 1;
    printf("%c ", start + 'A'); // Print node

    // Explore all adjacent nodes recursively
    for (int i = 0; i < N; i++) {
        if (adj[start][i] == 1 && visited[i] == 0) {
            depth_first_search(adj, visited, i, N);
        }
    }
}

int main() {
    int visited[MAX] = {0}; // Track visited nodes
    int adj[MAX][MAX], i, j, N, startNode=0;

    // Get number of nodes
    printf("\nEnter the number of nodes (Max %d): ", MAX);
    scanf("%d", &N);

    // Validate node count
    if (N > MAX || N < 1) {
        printf("\nInvalid number of nodes! Exiting...\n");
        return 1;
    }

    // Input adjacency matrix
    printf("\nEnter the adjacency matrix:\n");
    for (i = 0; i < N; i++)
        for (j = 0; j < N; j++)
            scanf("%d", &adj[i][j]);

    // Start DFS traversal
    printf("\nRecursive DFS Traversal:\n");
    depth_first_search(adj, visited, startNode, N);
    printf("\n");

    return 0;
}
