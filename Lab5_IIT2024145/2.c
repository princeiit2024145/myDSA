#include <stdio.h>
#include <limits.h>

int matrixChainMultiplication(int arr[], int n) {
    int dp[n][n];

    for (int i = 0; i < n; i++) {
        dp[i][i] = 0;
    }

    for (int l = 2; l < n; l++) { 
        for (int i = 1; i <= n - l; i++) {
            int j = i + l - 1;
            dp[i][j] = INT_MAX;

            for (int k = i; k < j; k++) {
                int cost = dp[i][k] + dp[k+1][j] + arr[i-1]*arr[k]*arr[j];
                if (cost < dp[i][j]) {
                    dp[i][j] = cost;
                }
            }
        }
    }

    return dp[1][n-1];
}

int main() {
    int n;
    printf("Enter number of matrices: ");
    scanf("%d", &n);

    int arr[n+1];
    printf("Enter dimensions (n+1 values): ");
    for (int i = 0; i <= n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Minimum number of multiplications = %d\n", matrixChainMultiplication(arr, n));
    return 0;
}
