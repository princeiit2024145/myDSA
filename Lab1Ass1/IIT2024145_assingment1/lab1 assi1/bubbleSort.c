#include <stdio.h>
#include <stdlib.h>
#include <time.h>

void bubbleSort(int arr[], int n) {
    for(int i = 0; i < n-1; i++) {
        for(int j = 0; j < n-i-1; j++) {
            if(arr[j] > arr[j+1]) {
                int tmp = arr[j]; arr[j] = arr[j+1]; arr[j+1] = tmp;
            }
        }
    }
}

int main() {
    int sizes[] = {500, 1000, 2000, 4000, 8000, 10000};
    int len = sizeof(sizes)/sizeof(sizes[0]);

    printf("Bubble Sort:\nInput Size\tExecution Time (seconds)\n");

    for(int i = 0; i < len; i++) {
        int n = sizes[i];
        int *arr = (int*)malloc(n * sizeof(int));

        for(int j = 0; j < n; j++) arr[j] = rand();

        clock_t start = clock();
        bubbleSort(arr, n);
        clock_t end = clock();

        double time_taken = (double)(end - start)/CLOCKS_PER_SEC;
        printf("%d\t\t%f\n", n, time_taken);

        free(arr);
    }
    return 0;
}
