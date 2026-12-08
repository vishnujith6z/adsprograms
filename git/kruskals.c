
#include <stdio.h>
#define MAX 50
struct edge { int u, v, w; } e[MAX * MAX];
int parent[MAX];
int find(int x) { return parent[x] == x ? x : (parent[x] = find(parent[x])); }
int main() {
    int n, m, count = 0, total = 0;
    printf("Number of vertices and edges: "); scanf("%d %d", &n, &m);
    printf("Enter edges (u v weight), vertices numbered 0 to %d:\n", n - 1);
    for (int i = 0; i < m; i++) scanf("%d %d %d", &e[i].u, &e[i].v, &e[i].w);
    for (int i = 0; i < m - 1; i++)         
        for (int j = 0; j < m - i - 1; j++)
            if (e[j].w > e[j + 1].w) { struct edge t = e[j]; e[j] = e[j + 1]; e[j + 1] = t; }
    for (int i = 0; i < n; i++) parent[i] = i;
    printf("\nEdge\tWeight\n");
    for (int i = 0; i < m && count < n - 1; i++) {
        int a = find(e[i].u), b = find(e[i].v);
        if (a != b) {
            parent[a] = b;
            printf("%d - %d\t%d\n", e[i].u, e[i].v, e[i].w);
            total += e[i].w; count++;
        }
    }
    if (count != n - 1) printf("Graph is not connected (spanning forest shown)\n");
    printf("Total weight of MST = %d\n", total);
    return 0;
}