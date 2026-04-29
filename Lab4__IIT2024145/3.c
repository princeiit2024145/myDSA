#include <stdio.h>
#include <stdlib.h>

int main() {
    int *arr;
    int capacity = 2;   
    int size = 0;       
    int value;

   
    arr = (int *)malloc(capacity * sizeof(int));

    if (arr == NULL) {
        printf("Memory allocation failed\n");
        return 1;
    }

    printf("Enter elements (-1 to stop):\n");

    while (1) {
        scanf("%d", &value);
        if (value == -1)
            break;

     
        if (size == capacity) {
            capacity *= 2;
            arr = (int *)realloc(arr, capacity * sizeof(int));

            if (arr == NULL) {
                printf("Memory reallocation failed\n");
                return 1;
            }
        }

        arr[size++] = value;
    }

    
    printf("Dynamic Array Elements:\n");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }

    
    free(arr);

    return 0;
}
