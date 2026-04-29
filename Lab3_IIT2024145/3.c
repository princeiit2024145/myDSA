#include <stdio.h>

void maxHeapify(int arr[], int n, int i) {
    int largest = i;
    int l = 2 * i + 1, r = 2 * i + 2;
    if (l < n && arr[l] > arr[largest]) largest = l;
    if (r < n && arr[r] > arr[largest]) largest = r;
    if (largest != i) {
        int temp = arr[i]; arr[i] = arr[largest]; arr[largest] = temp;
        maxHeapify(arr, n, largest);
    }
}

int findKthMin(int arr[], int n, int k) {
    int heap[k];
    for (int i = 0; i < k; i++) heap[i] = arr[i];
    for (int i = k / 2 - 1; i >= 0; i--) maxHeapify(heap, k, i);
    for (int i = k; i < n; i++) {
        if (arr[i] < heap[0]) {
            heap[0] = arr[i];
            maxHeapify(heap, k, 0);
        }
    }
    return heap[0];
}

int main() {
    int arr[] = {50, 10, 20, 30, 5, 90, 80, 100, 85};
    int k;
    scanf("%d", &k);
    printf("%d\n", findKthMin(arr, 9, k));
    return 0;
}