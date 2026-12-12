#include <bits/stdc++.h>

using namespace std;

int main() {
    const int maxn = 20;
    vector<bool> isPrime(maxn + 1, true);

    // isPrime[i] -> true if i is prime, false if not

    isPrime[0] = false;
    isPrime[1] = false;
    // obvious case

    cout << 1 << "\t";
    for (int i = 1; i <= maxn; i++) {
        cout << isPrime[i] << " ";
    }
    cout << endl;

    // start from 2.
    for (int i = 2; i <= maxn; i++) {
        if (isPrime[i]) {
            for (int p = 2 * i; p <= maxn; p += i) {
                isPrime[p] = false;
            }
        }
    }
}
