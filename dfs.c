#include <stdio.h>

#define MAX 100

int graph[MAX][MAX];  // Adjacency matrix
int visited[MAX];     // Visited array

// DFS function (recursive)
void dfs(int vertex, int n) {
    visited[vertex] = 1;
    printf("%d ", vertex);
    int i;

    for (i = 0; i < n; i++) {
        if (graph[vertex][i] == 1 && !visited[i]) {
            dfs(i, n);
        }
    }
}

int main() {
    int n, e, u, v,i,start;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter number of edges: ");
    scanf("%d", &e);

    printf("Enter edges (u v):\n");
    for (i = 0; i < e; i++) {
        scanf("%d %d", &u, &v);
        graph[u][v] = 1;
        graph[v][u] = 1;  // For undirected graph
    }

    printf("Enter starting vertex for DFS: ");
    scanf("%d", &start);

    printf("DFS traversal: ");
    dfs(start, n);

    return 0;
}
