#include <iostream>
#include <vector>
using namespace std;

int main() {
    string X, Y;
    cout << "Enter first string: ";
    cin >> X;
    cout << "Enter second string: ";
    cin >> Y;

    int m = X.length();
    int n = Y.length();

    vector<int> dp(n + 1, 0);

    for (int i = 1; i <= m; i++) {
        int prevDiagonal = 0;

        for (int j = 1; j <= n; j++) {
            int temp = dp[j];

            if (X[i - 1] == Y[j - 1])
                dp[j] = 1 + prevDiagonal;
            else
                dp[j] = max(dp[j], dp[j - 1]);

            prevDiagonal = temp;
        }
    }

    cout << "Length of LCS = " << dp[n];

    return 0;
}