#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    vector<long long> b(n);
    for (int i = 0; i < n; i++) cin >> b[i];

    vector<int> a;
    a.push_back(1);   
    int next_new = 2; 
    for (int i = 1; i < n; i++) {
        long long diff = b[i] - b[i-1];
        if (i - diff >= 0) {
            a.push_back(a[i - diff]);
        } 
        else {
            a.push_back(next_new++);
        }
    }

    for (int x : a) cout << x << " ";
    cout << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) solve();
}
