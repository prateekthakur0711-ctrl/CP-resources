#include <bits/stdc++.h>
#define ll long long
using namespace std;

void solve(){
    int n, q;
    cin >> n >> q;
    string s;
    cin >> s;
    
    vector<int> b_ind;
    for (int i = 0; i < n; i++)
        if (s[i] == 'B')
            b_ind.push_back(i);

    for (int i = 0; i < q; i++)
    {
        ll x; 
        cin >> x;

        if (b_ind.empty())
        {
            cout << x << endl;
            continue;
        }
        
        ll res = 0;
        int cur = 0;
        while (x > 0)
        {
            int dis = 0; 
            int b_idx = -1;

            for (int k = 0; k < n; k++){
                int check = (cur + k) % n;
                if (s[check] == 'B'){
                    dis = k;
                    b_idx = check;
                    break;
                }
            }

            if (x <= dis){
                res += x;
                x = 0;
            }
            else{
                res += (dis + 1);
                x -= dis;
                x /= 2;
                cur = (b_idx + 1) % n;
            }
        }
        cout << res << endl;
    }
    cout << endl;
}    

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) 
        solve();
}
