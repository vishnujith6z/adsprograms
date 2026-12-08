
#include <stdio.h>
#define MAX 20
#define INF 9999
void printPath(int p[], int v) {
    if (p[v] == -1) { printf("%d", v); return; }
    printPath(p, p[v]); printf(" -> %d", v);
}
int main() {
    int n, src, g[MAX][MAX], dist[MAX], visited[MAX] = {0}, p[MAX];
    printf("Number of vertices: "); scanf("%d", &n);
    printf("Enter adjacency matrix (0 for no edge):\n");
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) scanf("%d", &g[i][j]);
    printf("Source vertex (0 to %d): ", n - 1); scanf("%d", &src);
    for (int i = 0; i < n; i++) { dist[i] = INF; p[i] = -1; }
    dist[src] = 0;
    for (int c = 0; c < n; c++) {
        int u = -1;
        for (int v = 0; v < n; v++)
            if (!visited[v] && (u == -1 || dist[v] < dist[u])) u = v;
        if (dist[u] == INF) break;
        visited[u] = 1;
        for (int v = 0; v < n; v++)
            if (g[u][v] && !visited[v] && dist[u] + g[u][v] < dist[v]) {
                dist[v] = dist[u] + g[u][v]; p[v] = u;
            }
    }
    printf("\nVertex\tDistance\tPath\n");
    for (int i = 0; i < n; i++) {
        printf("%d\t", i);
        if (dist[i] == INF) printf("INF\t\tunreachable\n");
        else { printf("%d\t\t", dist[i]); printPath(p, i); printf("\n"); }
    }
    return 0;
}