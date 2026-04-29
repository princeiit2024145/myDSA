#include <stdio.h>


int max(int a, int b) {
    return (a > b) ? a : b;
}


int knapsack(int W, int weights[], int values[], int n) {
    int i, w;
    
    int dp[n + 1][W + 1];

    for (i = 0; i <= n; i++) {
        for (w = 0; w <= W; w++) {
            if (i == 0 || w == 0) {
                dp[i][w] = 0;
            } else if (weights[i - 1] <= w) {
                
                dp[i][w] = max(values[i - 1] + dp[i - 1][w - weights[i - 1]], 
                               dp[i - 1][w]);
            } else {
            
                dp[i][w] = dp[i - 1][w];
            }
        }
    }
    return dp[n][W];
}

int main() {
    int n, W;

    printf("Enter the number of items: ");
    scanf("%d", &n);

    int values[n], weights[n];

    printf("Enter the values of the %d items:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &values[i]);
    }

    printf("Enter the weights of the %d items:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &weights[i]);
    }

    printf("Enter the maximum capacity (W) of the knapsack: ");
    scanf("%d", &W);

    int result = knapsack(W, weights, values, n);
    printf("\nThe maximum value that can be put in a knapsack of capacity %d is: %d\n", W, result);

    return 0;
}