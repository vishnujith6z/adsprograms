
#include <stdio.h>
#define MAX 20
int n, g[MAX][MAX], visited[MAX], queue[MAX], front = 0, rear = 0;
void bfs(int s) {
    visited[s] = 1; queue[rear++] = s;
    while (front < rear) {
        int u = queue[front++];
        printf("%d ", u);
        for (int v = 0; v < n; v++)
            if (g[u][v] && !visited[v]) { visited[v] = 1; queue[rear++] = v; }
    }
}
int main() {
    int start;
    printf("Number of vertices: "); scanf("%d", &n);
    printf("Enter adjacency matrix:\n");
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) scanf("%d", &g[i][j]);
    printf("Start vertex (0 to %d): ", n - 1); scanf("%d", &start);
    printf("BFS traversal: ");
    bfs(start);
    for (int i = 0; i < n; i++) if (!visited[i]) bfs(i);  
    printf("\n");
    return 0;
}