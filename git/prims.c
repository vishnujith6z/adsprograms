
#include <stdio.h>
#define MAX 20
#define INF 9999
int main() {
    int n, g[MAX][MAX], visited[MAX] = {0}, parent[MAX], key[MAX], total = 0;
    printf("Number of vertices: "); scanf("%d", &n);
    printf("Enter adjacency matrix (0 for no edge):\n");
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) scanf("%d", &g[i][j]);
    for (int i = 0; i < n; i++) key[i] = INF;
    key[0] = 0; parent[0] = -1;
    for (int c = 0; c < n; c++) {
        int u = -1;
        for (int v = 0; v < n; v++)
            if (!visited[v] && (u == -1 || key[v] < key[u])) u = v;
        if (key[u] == INF) { printf("Graph is not connected\n"); return 0; }
        visited[u] = 1;
        for (int v = 0; v < n; v++)
            if (g[u][v] && !visited[v] && g[u][v] < key[v]) { key[v] = g[u][v]; parent[v] = u; }
    }
    printf("\nEdge\tWeight\n");
    for (int i = 1; i < n; i++) {
        printf("%d - %d\t%d\n", parent[i], i, g[i][parent[i]]);
        total += g[i][parent[i]];
    }
    printf("Total weight of MST = %d\n", total);
    return 0;
}