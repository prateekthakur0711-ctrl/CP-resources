#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        vector<long long> a(n), b(n);
        for (int i = 0; i < n; i++) cin >> a[i];
        for (int i = 0; i < n; i++) cin >> b[i];

        long long mx = 0, mn = 0;

        for (int i = 0; i < n; i++) {
            long long n_mx = max(mx - a[i], b[i] - mn);
            long long n_mn = min(mn - a[i], b[i] - mx);

            mx = n_mx;
            mn = n_mn;
        }

        cout << mx << '\n';
    }

    return 0;
}
