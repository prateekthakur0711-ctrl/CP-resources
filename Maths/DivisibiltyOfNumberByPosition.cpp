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
/*
In order to move pi to position i
, it is easy to see that |pi−i| has to be 
divisible by k

So, |p1−1|,|p2−2|,…,|pn−n| has to be 
all divisible by k. The largest possible value of k
turns out to be the greatest common divisor of 
integers |p1−1|,|p2−2|,…,|pn−n|
.
*/

//https://codeforces.com/problemset/problem/1828/B
void solve() {
    int n, res = 0;
    cin >> n;
    for (int i = 1; i <= n; i++) {
		int x; cin >> x;
		res = __gcd(res, abs(x - i));
	}
	cout << res << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t; cin >> t;

   while(t--) solve();
    
    return 0;
}