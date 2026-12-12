#include <bits/stdc++.h>
#define ll long long
using namespace std;

void solve() {
    int n, k;
    cin >> n >> k;
    vector<int> a(n), count(n + 1), lim(n + 1);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
        count[a[i]]++;
    }
    for (int i = 1; i <= n; i++)
    {
        if (count[i] % k){
            cout << 0 << endl;
            return;
        }
        else {
            count[i] /= k;
        }
    }
    ll res = 0;
    for (int l = 0, r = 0; r < n; r++)
    {
        lim[a[r]]++;
        while (lim[a[r]] > count[a[r]])
        {
            lim[a[l]]--;
            l++;
        }
        res += (r - l + 1);
    }
    cout << res << endl;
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