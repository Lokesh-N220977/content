#include <stdio.h>
#define MAX 10 // Maximum number of nodes

void depth_first_search(int adj[][MAX], int visited[], int start, int N) {
    int stack[MAX];
    int top = -1, i;

    // Push the starting node onto the stack
    stack[++top] = start;
    visited[start] = 1;
    printf("%c ", start + 'A');

    while (top != -1) { // While stack is not empty
        start = stack[top];

        // Explore adjacent nodes
        for (i = 0; i < N; i++) {
            if (adj[start][i] == 1 && visited[i] == 0) {
                stack[++top] = i; // Push to stack
                visited[i] = 1;    // Mark as visited
                printf("%c ", i + 'A');
                break; // Ensures depth-first behavior
            }
        }

        // If no more adjacent unvisited nodes, pop from stack
        if (i == N) {
            top--;
        }
    }
}

int main() {
    int visited[MAX] = {0}; // Track visited nodes
    int adj[MAX][MAX], i, j, N, startNode;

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

    // Start DFS from user-selected node
    printf("\nDFS Traversal:\n");
    depth_first_search(adj, visited, startNode, N);
    // Handle disconnected components
   /* for (i = 0; i < N; i++) {
        if (!visited[i]) {
            printf("\nDisconnected Component detected! Running DFS for node %c.\n", i + 'A');
            depth_first_search(adj, visited, i, N);
        }
    }*/
    return 0;
}
