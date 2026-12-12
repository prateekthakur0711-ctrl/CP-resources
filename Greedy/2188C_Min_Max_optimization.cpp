#include <bits/stdc++.h>
using namespace std;
#define ll long long

void solve() {
    int n;
    cin >> n;
    vector<int> a(n);
    int min_val = INT_MAX, max_val = INT_MIN;

    for (int i = 0; i < n; i++) {
        cin >> a[i];
        if (a[i] < min_val) min_val = a[i];
        if (a[i] > max_val) max_val = a[i];
    }

    vector<int> b = a;
    sort(b.begin(), b.end());

    int k = INT_MAX;
    bool sorted = true;

    for (int i = 0; i < n; i++) {
        if (a[i] != b[i]) {
            sorted = false;
            int dist = max(abs(a[i] - min_val), abs(a[i] - max_val));
            if (dist < k) k = dist;
        }
    }

    if (sorted) {
        cout << -1 << endl;
    } 
    else {
        cout << k << endl;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--)
        solve();
}
