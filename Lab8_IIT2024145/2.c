#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <limits.h>

#define MAX 3

struct Node {
    int v, w;
    struct Node* next;
};

void primMST(struct Node* adj[]) {
    int parent[MAX], key[MAX];
    bool mstSet[MAX];

    for (int i = 0; i < MAX; i++) {
        key[i] = INT_MAX;
        mstSet[i] = false;
    }

    key[0] = 0;
    parent[0] = -1;

    for (int count = 0; count < MAX - 1; count++) {
        int min = INT_MAX, u;

        for (int v = 0; v < MAX; v++)
            if (mstSet[v] == false && key[v] < min)
                min = key[v], u = v;

        mstSet[u] = true;

        struct Node* temp = adj[u];
        while (temp != NULL) {
            int v = temp->v;
            int weight = temp->w;
            if (mstSet[v] == false && weight < key[v]) {
                parent[v] = u;
                key[v] = weight;
            }
            temp = temp->next;
        }
    }

    printf("\nEdge \tWeight\n");
    for (int i = 1; i < MAX; i++)
        printf("%d - %d \t%d \n", parent[i], i, key[i]);
}

int main() {
    struct Node* adj[MAX];
    int i, n_edges, v, w;

    for (i = 0; i < MAX; i++) {
        adj[i] = NULL;
        printf("Enter number of neighbors for vertex %d: ", i);
        scanf("%d", &n_edges);
        for (int j = 0; j < n_edges; j++) {
            printf("  Enter neighbor and weight: ");
            scanf("%d %d", &v, &w);
            struct Node* newNode = malloc(sizeof(struct Node));
            newNode->v = v;
            newNode->w = w;
            newNode->next = adj[i];
            adj[i] = newNode;
        }
    }

    primMST(adj);
    return 0;
}