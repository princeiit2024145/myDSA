#include <stdio.h>
#include <stdlib.h>

int heap[100];
int size = 0;

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void minHeapify(int i) {
    int smallest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < size && heap[left] < heap[smallest]) smallest = left;
    if (right < size && heap[right] < heap[smallest]) smallest = right;

    if (smallest != i) {
        swap(&heap[i], &heap[smallest]);
        minHeapify(smallest);
    }
}

void addElement(int val) {
    heap[size] = val;
    int i = size;
    size++;
    while (i != 0 && heap[(i - 1) / 2] > heap[i]) {
        swap(&heap[i], &heap[(i - 1) / 2]);
        i = (i - 1) / 2;
    }
}

int removeMin() {
    if (size <= 0) return -1;
    int root = heap[0];
    heap[0] = heap[size - 1];
    size--;
    minHeapify(0);
    return root;
}

int findMin() {
    return (size > 0) ? heap[0] : -1;
}

int main() {
    int elements[] = {50, 10, 20, 30, 5, 90, 80, 100, 85};
    int n = 9;
    for (int i = 0; i < n; i++) addElement(elements[i]);
    printf("Min: %d\n", findMin());
    printf("Removed: %d\n", removeMin());
    printf("New Min: %d\n", findMin());
    return 0;
}