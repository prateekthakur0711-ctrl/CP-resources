#include <bits/stdc++.h>
#include<numeric>
using namespace std;
#define ll long long

ll gcd(ll a, ll b){
    while (b){
        a %= b;
        swap(a, b);
    }
    return a;
}

ll lcm(ll a, ll b){
    if (a == 0 || b == 0) return 0;
    return (a / gcd(a, b)) * b;
}

void solve() {
    ll a, b, c, m; cin >> a >> b >> c >> m;
    ll A = m / a;
    ll B = m / b;
    ll C = m / c;

    ll ab = lcm(a, b);
    ll bc = lcm(b, c);
    ll ac = lcm(a, c);
    ll abc = lcm(ab, c);

    ll AB = m / ab;
    ll BC = m / bc;
    ll AC = m / ac;
    ll ABC = m / abc;

    ll Wa = 6 * A - 3 * AB - 3 * AC + 2 * ABC;
    ll Wb = 6 * B - 3 * AB - 3 * BC + 2 * ABC;
    ll Wc = 6 * C - 3 * AC - 3 * BC + 2 * ABC;

    cout << Wa << " " << Wb << " " << Wc << endl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    
    return 0;
}