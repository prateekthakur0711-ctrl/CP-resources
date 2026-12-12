#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long s, k, m;
    if (!(cin >> s >> k >> m)) return;

    if (m < k) {
        cout << max(0LL, s - m) << endl;
        return;
    }

    long long num_flips = m / k;
    long long rem = m % k;
    long long top_at_last_flip;

    if (num_flips % 2 == 1) {
        top_at_last_flip = min(s, k);
    } 
    else {
        top_at_last_flip = s;
    }

    cout << max(0LL, top_at_last_flip - rem) << endl;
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
