#include <bits/stdc++.h>
using namespace std;

/**
 * The core logic:
 * S = (f(1) + f(n)) / (n-1)
 * a[1] = (f(2) - f(1) + S) / 2
 * a[n] = (S - (f(n) - f(n-1))) / 2
 * a[i] = (f(i+1) - 2*f(i) + f(i-1)) / 2
 */

void solve() {
    long long n;
    cin >> n;
    vector<long long> f(n + 1);
    for (int i = 1; i <= n; i++) cin >> f[i];

    vector<long long> a(n + 1);
    
    // Total sum of the sequence S
    long long S = (f[1] + f[n]) / (n - 1);

    // Calculate boundary elements
    a[1] = (f[2] - f[1] + S) / 2;
    a[n] = (S - (f[n] - f[n-1])) / 2;

    // Calculate middle elements using second differences
    for (int i = 2; i < n; i++) {
        a[i] = (f[i+1] - 2 * f[i] + f[i-1]) / 2;
    }

    for (int i = 1; i <= n; i++) {
        cout << a[i] << (i == n ? "" : " ");
    }
    cout << "\n";
}
  

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;               
    while (t--) solve();
    return 0;     
}
