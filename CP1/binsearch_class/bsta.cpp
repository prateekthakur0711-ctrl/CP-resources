#include <bits/stdc++.h>

using namespace std;


int main() {
    auto predicate = [&](int n) -> bool {
        return n >= 67;
    };

    int low = 0, high = 1e9 + 1;
    int ans = high;

    while (low <= high) {
        int mid = (low + high) / 2;
        if (predicate(mid)) {
            ans = min(ans, mid);
            high = mid - 1;
        }
        else {
            low = mid + 1;
        }
    }

    cout << ans << endl;
}
