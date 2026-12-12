#include <bits/stdc++.h>
using namespace std;

void solve() {
    long long n, k;
    cin >> n >> k;

    if (n == k) {
        cout << 0 << endl;
        return;
    }

    long long cur_min = n;
    long long cur_max = n;

    for (int t = 1; t <= 40; ++t)
    {
        long long nxt_min = cur_min/2;
        long long nxt_max = (cur_max  + 1) / 2;

        if (k >= nxt_min && k <= nxt_max){
            if (k == nxt_min || k == nxt_max){
                cout << t << endl;
                return;
            }
        }

        cur_min = nxt_min;
        cur_max = nxt_max;

        if (cur_max < k) break;
    }
    cout << -1 << endl;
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
