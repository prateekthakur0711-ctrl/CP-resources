#include <bits/stdc++.h>
#define ll long long
using namespace std;

void solve() {
    ll n;cin >> n;
    ll sum = 0;
    ll cnt = 0;
    vector <ll> v(n);
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
        sum += v[i];
        if (v[i] > 0) cnt++;
    }
    if (sum - cnt >= n - 1) cout << cnt << endl;
    else {
        cout << min(cnt, sum - n + 1) << endl;
    }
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
