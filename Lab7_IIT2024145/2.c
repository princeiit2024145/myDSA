#include <stdio.h>
#include <stdlib.h>

struct Item {
    int value, weight;
};


int compare(const void* a, const void* b) {
    struct Item* itemA = (struct Item*)a;
    struct Item* itemB = (struct Item*)b;
    double r1 = (double)itemA->value / itemA->weight;
    double r2 = (double)itemB->value / itemB->weight;
    if (r1 < r2) return 1;
    if (r1 > r2) return -1;
    return 0;
}

double fractionalKnapsack(int W, struct Item items[], int n) {
    
    qsort(items, n, sizeof(struct Item), compare);

    double finalValue = 0.0;
    int currentWeight = 0;

    for (int i = 0; i < n; i++) {

        if (currentWeight + items[i].weight <= W) {
            currentWeight += items[i].weight;
            finalValue += items[i].value;
        } 
        else {
            int remain = W - currentWeight;
            finalValue += items[i].value * ((double)remain / items[i].weight);
            break; 
        }
    }
    return finalValue;
}

int main() {
    int W = 50;
    struct Item items[] = {{60, 10,}, {100, 20}, {120, 30}};
    int n = sizeof(items) / sizeof(items[0]);

    printf("Maximum value in Fractional Knapsack = %.2f\n", fractionalKnapsack(W, items, n));
    return 0;
}