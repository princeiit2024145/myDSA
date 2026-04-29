#include <stdio.h>
#include <stdlib.h>

struct Node {
    int vertex;
    int weight;
    struct Node* next;
};

struct Node* createNode(int v, int w) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->vertex = v;
    newNode->weight = w;
    newNode->next = NULL;
    return newNode;
}

int main() {
    int n;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    int adjMatrix[n][n];

    printf("Enter weighted adjacency matrix:\n");
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            scanf("%d", &adjMatrix[i][j]);
        }
    }

    struct Node* adjList[n];
    for(int i = 0; i < n; i++)
        adjList[i] = NULL;

    
    for(int i = 0; i < n; i++) {
        for(int j = n - 1; j >= 0; j--) {
            if(adjMatrix[i][j] != 0) {
                struct Node* newNode = createNode(j, adjMatrix[i][j]);
                newNode->next = adjList[i];
                adjList[i] = newNode;
            }
        }
    }

    
    printf("\nAdjacency List:\n");
    for(int i = 0; i < n; i++) {
        printf("%d -> ", i);
        struct Node* temp = adjList[i];
        while(temp) {
            printf("(%d, w=%d) -> ", temp->vertex, temp->weight);
            temp = temp->next;
        }
        printf("NULL\n");
    }

    return 0;
}