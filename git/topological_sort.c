
#include <stdio.h>
#define MAX 20
int main() {
    int n, g[MAX][MAX], indeg[MAX] = {0}, queue[MAX], front = 0, rear = 0, order[MAX], cnt = 0;
    printf("Number of vertices: "); scanf("%d", &n);
    printf("Enter adjacency matrix (g[i][j] = 1 if edge i -> j):\n");
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) { scanf("%d", &g[i][j]); if (g[i][j]) indeg[j]++; }
    for (int i = 0; i < n; i++) if (indeg[i] == 0) queue[rear++] = i;
    while (front < rear) {
        int u = queue[front++];
        order[cnt++] = u;
        for (int v = 0; v < n; v++)
            if (g[u][v] && --indeg[v] == 0) queue[rear++] = v;
    }
    if (cnt != n) printf("Graph has a cycle - topological ordering not possible\n");
    else {
        printf("Topological order: ");
        for (int i = 0; i < n; i++) printf("%d ", order[i]);
        printf("\n");
    }
    return 0;
}