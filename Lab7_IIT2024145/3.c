#include <stdio.h>

void selectActivities(int start[], int finish[], int n) {
    int i, j;

    printf("\nFollowing activities are selected:\n");

   
    i = 0;
    printf("Activity 0 (Start: %d, Finish: %d)\n", start[i], finish[i]);
    int count = 1;

    
    for (j = 1; j < n; j++) {
        
        if (start[j] >= finish[i]) {
            printf("Activity %d (Start: %d, Finish: %d)\n", j, start[j], finish[j]);
            i = j;
            count++;
        }
    }
    printf("\nTotal activities performed: %d\n", count);
}

int main() {
    int n;

    printf("Enter the number of activities: ");
    scanf("%d", &n);

    int start[n], finish[n];

    printf("Enter the start times:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &start[i]);
    }

    printf("Enter the finish times (must be sorted):\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &finish[i]);
    }

    selectActivities(start, finish, n);

    return 0;
}