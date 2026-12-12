#include <bits/stdc++.h>
#define ll long long
using namespace std;

void solve() {
    int n;
    cin >> n;

    vector<ll> a(n), b(n);
    for (int i = 0; i < n; i++)
        cin >> a[i];
    for (int i = 0; i < n; i++)
        cin >> b[i];

    sort(a.begin(), a.end(), greater<ll>());

    ll ans = 0, used = 0, level = 0;

    for(int j = 1; j <= n; j++)
    {
        while (level < n && used + b[level] <= j)
        {
            used += b[level];
            level++;
        }
        ans = max(ans, a[j - 1] *level);
    }
    cout << ans << endl;
}


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--)
        solve();
    return 0;
}