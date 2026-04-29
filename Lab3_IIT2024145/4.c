#include <stdio.h>
#include <stdlib.h>

struct Node {
    float data;
    struct Node* next;
};

void bucketSort(float arr[], int n) {
    struct Node* buckets[n];
    for (int i = 0; i < n; i++) buckets[i] = NULL;
    for (int i = 0; i < n; i++) {
        int bi = n * arr[i];
        struct Node* newNode = malloc(sizeof(struct Node));
        newNode->data = arr[i];
        if (!buckets[bi] || buckets[bi]->data >= newNode->data) {
            newNode->next = buckets[bi];
            buckets[bi] = newNode;
        } else {
            struct Node* temp = buckets[bi];
            while (temp->next && temp->next->data < newNode->data) temp = temp->next;
            newNode->next = temp->next;
            temp->next = newNode;
        }
    }
    int idx = 0;
    for (int i = 0; i < n; i++) {
        struct Node* curr = buckets[i];
        while (curr) {
            arr[idx++] = curr->data;
            curr = curr->next;
        }
    }
}

int main() {
    float arr[] = {0.89, 0.56, 0.65, 0.12, 0.66, 0.34};
    bucketSort(arr, 6);
    for (int i = 0; i < 6; i++) printf("%.2f ", arr[i]);
    return 0;
}