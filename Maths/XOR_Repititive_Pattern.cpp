#include <bits/stdc++.h>
using namespace std;
#define ll long long

ll gcd(ll a, ll b) {
    while (b) {
        a %= b;
        swap(a, b);
    }
    return a;
}

ll lcm(ll a, ll b) {
    if (a == 0 || b == 0) return max(a, b);
    return (a / gcd(a, b)) * b;
}
//https://codeforces.com/contest/2234/problem/D
void solve() {
    ll n, k; cin >> n >> k;
    string s,z; cin >> s >> z;
    ll f[4] = {0};
    for (int i = 0; i < n; i++){
        int firstBit = s[i]-'0';
        int secondBit = z[i]-'0';
        f[2*firstBit+secondBit]++;
    }
    ll p01 = f[0]*f[1] + f[2]*f[3];
    ll p10 = f[0]*f[2] + f[1]*f[3];
    ll p11 = f[0]*f[3] + f[1]*f[2];
    ll totalString = 1;
    for (int i = 0; i < k; i++) totalString *= 2;
    ll q,n1,n2,n3;
    if (k%2==0){
        q = (totalString - 1)/3;
        n1 = 2*q+1;
        n2 = 2*q+1;
        n3 = 2*q+2;
    }
    else {
        q = (totalString + 1)/3;
        n1 = 2*q;
        n2 = 2*q;
        n3 = 2*q;
    }
    ll ans = p01*n1 + p10*n2 + p11*n3;
    cout << ans << endl;
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t; cin >> t;

    while(t--)  
    solve();
    
    return 0;
}