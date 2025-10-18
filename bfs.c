#include <stdio.h>
#define MAX 100

int graph[MAX][MAX];  // Adjacency matrix
int visited[MAX];     // Visited array
int queue[MAX];       // Queue for BFS
int front = -1, rear = -1;

// Enqueue function
void enqueue(int vertex) {
    queue[rear++] = vertex;
}

// Dequeue function
int dequeue() {
    return queue[front++];
}

// BFS function
void bfs(int start, int n) {
    visited[start] = 1;
    enqueue(start);

    while (front < rear) {
        int current = dequeue();
        printf("%d ", current);
        int i;

        for (i = 0; i < n; i++) {
            if (graph[current][i] == 1 && !visited[i]) {
                visited[i] = 1;
                enqueue(i);
            }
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
    for ( i = 0; i < e; i++) {
        scanf("%d %d", &u, &v);
        graph[u][v] = 1;
        graph[v][u] = 1;  // For undirected graph
    }

    printf("Enter starting vertex for BFS: ");
    scanf("%d", &start);

    printf("BFS traversal: ");
    bfs(start, n);

    return 0;
}
