#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int compare(const void *a, const void *b) {
    return (*(int*)a - *(int*)b);
}

int binarySearch(int arr[], int n, int key) {
    int low = 0, high = n - 1;
    while(low <= high) {
        int mid = (low + high)/2;
        if(arr[mid] == key) return mid;
        else if(arr[mid] < key) low = mid + 1;
        else high = mid - 1;
    }
    return -1;
}

int main() {
    int sizes[] = {500, 1000, 2000, 4000, 8000, 10000};
    int len = sizeof(sizes)/sizeof(sizes[0]);

    printf("Binary Search:\nInput Size\tExecution Time (seconds)\n");

    for(int i = 0; i < len; i++) {
        int n = sizes[i];
        int *arr = (int*)malloc(n * sizeof(int));

        for(int j = 0; j < n; j++) arr[j] = rand();
        qsort(arr, n, sizeof(int), compare);

        int key = arr[n-1];

        clock_t start = clock();
        binarySearch(arr, n, key);
        clock_t end = clock();

        double time_taken = (double)(end - start)/CLOCKS_PER_SEC;
        printf("%d\t\t%f\n", n, time_taken);

        free(arr);
    }
    return 0;
}
