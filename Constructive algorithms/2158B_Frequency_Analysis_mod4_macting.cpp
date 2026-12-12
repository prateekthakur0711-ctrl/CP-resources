#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n;
    cin >> n;
    vector <int> v(2*n), freq(2*n + 1);
    for (int i = 0; i < 2*n; i++)
        cin >> v[i];
    for (auto &x : v)
        freq[x]++;
    int x = 0, y = 0, z = 0;
    for (int i = 1; i < 2*n + 1; i++)
    {
        if (freq[i] == 0) continue;
        if (freq[i] % 2 == 1) x++;
        else if (freq[i] % 4 == 2) y++;
        else z++;
    }
    int ans = x + y*2 + z*2;
    if ((z % 2 == 1) && x == 0) ans -= 2;
    cout << ans << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) 
        solve();
}
