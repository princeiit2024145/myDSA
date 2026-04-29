#include <stdio.h>
#include <stdlib.h>

#define MAX 100

struct Edge {
    int u, v, weight;
};

int parent[MAX];

int find(int i) {
    while(parent[i] != i)
        i = parent[i];
    return i;
}

void unionSet(int u, int v) {
    int a = find(u);
    int b = find(v);
    parent[a] = b;
}

int compare(const void* a, const void* b) {
    return ((struct Edge*)a)->weight - ((struct Edge*)b)->weight;
}

int main() {
    int n;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    int graph[n][n];

    printf("Enter weighted adjacency matrix:\n");
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            scanf("%d", &graph[i][j]);
        }
    }

    struct Edge edges[MAX];
    int edgeCount = 0;

    // Store edges
    for(int i = 0; i < n; i++) {
        for(int j = i + 1; j < n; j++) {
            if(graph[i][j] != 0) {
                edges[edgeCount].u = i;
                edges[edgeCount].v = j;
                edges[edgeCount].weight = graph[i][j];
                edgeCount++;
            }
        }
    }

    
    qsort(edges, edgeCount, sizeof(edges[0]), compare);

    for(int i = 0; i < n; i++)
        parent[i] = i;

    printf("\nEdges in MST (Kruskal's):\n");

    int count = 0;
    for(int i = 0; i < edgeCount && count < n - 1; i++) {
        int u = edges[i].u;
        int v = edges[i].v;

        if(find(u) != find(v)) {
            printf("%d - %d : %d\n", u, v, edges[i].weight);
            unionSet(u, v);
            count++;
        }
    }

    return 0;
}