#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n, j, k; cin >> n >> j >> k;
        string s1 = to_string(n);
        string s2 = to_string(n);

        sort(s1.begin(), s1.end());
        sort(s2.begin(), s2.end());

        while (--j) next_permutation(s1.begin(), s1.end());
        while (--k) next_permutation(s2.begin(), s2.end());

        int a = 0;
        int b = 0;

        vector <int> c1(10, 0), c2(10, 0);

        for (int i = 0; i < s1.size(); i++)
        {
            if (s1[i] == s2[i]) a++;
            else {
                c1[s1[i] - '0']++;
                c2[s2[i] - '0']++;
            }
        }

        for (int x = 0; x < 10; x++) b += min(c1[x], c2[x]);

        cout << a << "A" << b << "B" << endl;
    }

    return 0;
}
