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
//https://codeforces.com/contest/2233/problem/C

void solve() {
    int n, k;
    cin >> n >> k;
    string s;
    cin >> s;

    int nL = 0, nR = 0;
    for (char c : s) {
        if (c == '(') nL++;
        else nR++;
    }
    int min_cost = n + 1;
    string ans = "";
    for (int i = 0; i <= k; ++i) {
        int dL = i;          
        int dR = k - i;      
        if (dL > nL || dR > nR) continue;
        string cur(n, '0');
        int cL = 0, cR = 0;
        for (int j = 0; j < n && cL < dL; ++j) {
            if (s[j] == '(') { 
                cur[j] = '1'; 
                cL++; 
            }
        }
        for (int j = n - 1; j >= 0 && cR < dR; --j) {
            if (s[j] == ')') { 
                cur[j] = '1'; 
                cR++; 
            }
        }
        int cost = 0, bal = 0;
        for (int j = 0; j < n; ++j) {
            if (cur[j] == '1') continue;
            if (s[j] == '(') bal++;
            else if (bal > 0) { 
                bal--; 
                cost += 2; 
            }
        }
        if (cost < min_cost) {
            min_cost = cost;
            ans = cur;
        }
    }

    cout << ans << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t; cin >> t;

   while(t--) solve();
    
    return 0;
}