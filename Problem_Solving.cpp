#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int MOD = 1e9 + 7;
const int mod = 998244353;

const int c = 200005;
bool prime[c];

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

void sieve() {
    for(int i = 0; i < c; i++) prime[i] = true;
    prime[0] = prime[1] = false;
    for(int i = 2; i * i < c; i++) {
        if(prime[i]) {
            for(int j = i * i; j < c; j += i) {
                prime[j] = false;
            }
        }
    }
}


void solve() {
    ll n;cin>>n;
    vector<int> a(n);
    for (int i=0;i<n;i++) cin>>a[i];
    sort(a.begin(), a.end());
    
}


int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    cin >> t;
    while (t--)
        solve();
    return 0;
}