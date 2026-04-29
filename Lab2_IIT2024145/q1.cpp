#include <bits/stdc++.h>
using namespace std;


long long power10(int n) {
    long long result = 1;
    while (n--) result *= 10;
    return result;
}


long long karatsuba(long long x, long long y) {
   
    if (x < 10 || y < 10)
        return x * y;

   
    int n = max(to_string(x).length(), to_string(y).length());
    int m = n / 2;

    long long p = power10(m);

  
    long long a = x / p;
    long long b = x % p;
    long long c = y / p;
    long long d = y % p;

  
    long long ac = karatsuba(a, c);
    long long bd = karatsuba(b, d);
    long long ad_bc = karatsuba(a + b, c + d) - ac - bd;

    return ac * power10(2 * m) + ad_bc * power10(m) + bd;
}

int main() {
    long long x, y;
    cout << "Enter two integers: ";
    cin >> x >> y;

    cout << "Product using Karatsuba Algorithm: ";
    cout << karatsuba(x, y) << endl;

    return 0;
}
