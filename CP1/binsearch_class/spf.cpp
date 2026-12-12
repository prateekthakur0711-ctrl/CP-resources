#include <bits/stdc++.h>

using namespace std;

int main() {
    const int maxn = 100;
    vector<int> spf(maxn + 1, -1);

    spf[0] = 0;
    spf[1] = 1;

    for (int i = 2; i <= maxn; i++) {
        if (spf[i] == -1) {
            spf[i] = i;
            for (int p = 2 * i; p <= maxn; p += i) {
                if (spf[p] == -1) {
                    spf[p] = i;
                }
            }
        }
    }

    for (int i = 1; i <= 20; i++) {
        cout << i << " " << spf[i] << endl;
    }
    cout << endl;

    int m;
    cin >> m;

    while (m != 1) {
        int sp = spf[m];
        cout << sp << " ";
        m = m / sp;
    }
}

