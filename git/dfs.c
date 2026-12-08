
#include <stdio.h>
#define MAX 20
int n, g[MAX][MAX], visited[MAX];
void dfs(int u) {
    visited[u] = 1;
    printf("%d ", u);
    for (int v = 0; v < n; v++)
        if (g[u][v] && !visited[v]) dfs(v);
}
int main() {
    int start;
    printf("Number of vertices: "); scanf("%d", &n);
    printf("Enter adjacency matrix:\n");
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) scanf("%d", &g[i][j]);
    printf("Start vertex (0 to %d): ", n - 1); scanf("%d", &start);
    printf("DFS traversal: ");
    dfs(start);
    for (int i = 0; i < n; i++) if (!visited[i]) dfs(i);   /* cover disconnected parts */
    printf("\n");
    return 0;
}