#include <algorithm>
#include <bits/stdc++.h>

using namespace std;

int main() {
    int n;
    cin >> n;

    vector<int> arr(n);
    for (int i = 0; i < n; i++) cin >> arr[i];

    int target;
    cin >> target;

    auto x = lower_bound(arr.begin(), arr.end(), target);
    auto y = upper_bound(arr.begin(), arr.end(), target);

    cout << *x << " at " << (x - arr.begin()) << endl;
    cout << *y << " at " << (y - arr.begin()) << endl;
}
