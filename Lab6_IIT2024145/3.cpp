#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int n, amount;
    
    cout << "Enter number of coin denominations: ";
    cin >> n;

    vector<int> coins(n);
    cout << "Enter coin denominations: ";
    for(int i = 0; i < n; i++)
        cin >> coins[i];

    cout << "Enter amount: ";
    cin >> amount;

    sort(coins.rbegin(), coins.rend());

    int count = 0;

    for(int i = 0; i < n; i++) {
        while(amount >= coins[i]) {
            amount -= coins[i];
            count++;
        }
    }

    if(amount == 0)
        cout << "Minimum coins required = " << count;
    else
        cout << "Amount cannot be formed using given denominations.";

    return 0;
}