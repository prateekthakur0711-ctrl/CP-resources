#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    long long X;
    cin >> n >> X;

    vector<long long> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];

    sort(a.begin(), a.end());

    long long S = 0;      
    long long bonus = 0; 

    int l = 0, r = n - 1;
    vector<long long> order;

    while (l <= r) {
        long long rem = S % X;

        if (rem + a[l] < X) {
            S += a[l];
            order.push_back(a[l]);
            l++;
        } 
        else {
            S += a[r];
            bonus += a[r];
            order.push_back(a[r]);
            r--;
        }
    }

    cout << bonus << "\n";
    for (long long x : order) cout << x << " ";
    cout << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
