#include <bits/stdc++.h>
using namespace std;

int main() {

    // BASIC MATH FUNCTIONS

    cout << "abs(-5): " << abs(-5) << "\n";

    cout << "sqrt(25): " << sqrt(25) << "\n";

    cout << "pow(2, 3): " << pow(2, 3) << "\n";

    cout << "ceil(2.3): " << ceil(2.3) << "\n";

    cout << "floor(2.9): " << floor(2.9) << "\n";

    cout << "round(2.6): " << round(2.6) << "\n";

    cout << "__gcd(12, 18): " << __gcd(12, 18) << "\n";

    cout << "lcm(12, 18): " << lcm(12, 18) << "\n";


    // MIN / MAX / SWAP

    int a = 5, b = 10;

    cout << "min: " << min(a, b) << "\n";
    cout << "max: " << max(a, b) << "\n";
     int ans = 0;
     ans = max(ans,a);
    swap(a, b);

    cout << "After swap -> a = " << a << ", b = " << b << "\n";


    // VECTOR

    vector<int> v = {5, 2, 8, 1};

    v.push_back(10);

    cout << "\nVector Elements:\n";

    for(auto x : v){
        cout << x << " ";
    }

    cout << "\n";

    // Sort ascending
    sort(v.begin(), v.end()); //you can also use custom comparators in sorting which is very intresting

    cout << "Sorted Vector:\n";

    for(auto x : v){
        cout << x << " ";
    }

    cout << "\n";

    // Reverse vector
    reverse(v.begin(), v.end());

    cout << "Reversed Vector:\n";

    for(auto x : v){
        cout << x << " ";
    }

    cout << "\n";

    // Binary Search (requires sorted vector)
    sort(v.begin(), v.end());

    cout << "binary_search(5): "
         << binary_search(v.begin(), v.end(), 5) << "\n";

    // lower_bound -> first element >= x
    // {5, 7 , 15, 20}
    auto lb = lower_bound(v.begin(), v.end(), 5); 
    int ind = lb-v.begin();

    // upper_bound -> first element > x
    auto ub = upper_bound(v.begin(), v.end(), 5);

    cout << "lower_bound of 5: " << *lb << "\n";

    if(ub != v.end()){
        cout << "upper_bound of 5: " << *ub << "\n";
    }

    cout << "min_element: "
         << *min_element(v.begin(), v.end()) << "\n";

    cout << "max_element: "
         << *max_element(v.begin(), v.end()) << "\n";

    cout << "accumulate(sum): "
         << accumulate(v.begin(), v.end(), 0) << "\n";

    cout << "count(5): "
         << count(v.begin(), v.end(), 5) << "\n";


    // =====================================================
    // STRING FUNCTIONS
    // =====================================================

    string s = "competitive";

    cout << "\nString size: " << s.size() << "\n";

    cout << "Substring: " << s.substr(0, 4) << "\n";

    cout << "Find 'tit': " << s.find("tit") << "\n";

    string num = "123";

    int x = stoi(num);

    cout << "stoi: " << x << "\n";

    cout << "to_string: " << to_string(456) << "\n";


    // =====================================================
    // SET
    // =====================================================

    set<int> st;

    st.insert(5);
    st.insert(1);
    st.insert(5);

    cout << "\nSet Elements:\n";

    for(auto x : st){
        cout << x << " ";
    }

    cout << "\n";

    cout << "count(5): " << st.count(5) << "\n";

    st.erase(5);

    cout << "After erase:\n";

    for(auto x : st){
        cout << x << " ";
    }

    cout << "\n";


    // =====================================================
    // MAP
    // =====================================================

    map<int,int> freq;

    freq[1]++;
    freq[1]++;
    freq[2]++;

    cout << "\nMap / Frequency Count:\n";

    for(auto x : freq){
        cout << x.first << " -> " << x.second << "\n";
    }


    // =====================================================
    // STACK
    // =====================================================

    stack<int> stk;

    stk.push(10);
    stk.push(20);

    cout << "\nStack top: " << stk.top() << "\n";

    stk.pop();

    cout << "Stack top after pop: " << stk.top() << "\n";


    // =====================================================
    // QUEUE
    // =====================================================

    queue<int> q;

    q.push(10);
    q.push(20);

    cout << "\nQueue front: " << q.front() << "\n";

    q.pop();

    cout << "Queue front after pop: " << q.front() << "\n";


    // =====================================================
    // PRIORITY QUEUE
    // =====================================================

    priority_queue<int> pq;

    pq.push(10);
    pq.push(30);
    pq.push(20);

    cout << "\nPriority Queue top(max): "
         << pq.top() << "\n";

    // Min Heap
    priority_queue<int, vector<int>, greater<int>> minpq;

    minpq.push(10);
    minpq.push(30);
    minpq.push(5);

    cout << "Min Heap top(min): "
         << minpq.top() << "\n";


    // =====================================================
    // PAIR
    // =====================================================

    pair<int,int> p = {1, 2};

    cout << "\nPair: "
         << p.first << " " << p.second << "\n";


    // =====================================================
    // BUILTIN BIT FUNCTIONS
    // =====================================================

    cout << "\n__builtin_popcount(13): "
         << __builtin_popcount(13) << "\n";

    cout << "__builtin_ctz(8): "
         << __builtin_ctz(8) << "\n";


    // =====================================================
    // MEMSET
    // =====================================================

    int arr[5];

    memset(arr, 0, sizeof(arr));

    cout << "\nArray after memset:\n";

    for(int i = 0; i < 5; i++){
        cout << arr[i] << " ";
    }

    cout << "\n";


    // =====================================================
    // COMMON CONSTANTS
    // =====================================================

    const int INF = 1e9;
    const long long INFLL = 1e18;
    const int MOD = 1e9 + 7;

    cout << "\nINF = " << INF << "\n";
    cout << "MOD = " << MOD << "\n";


    // =====================================================
    // INTEGER OVERFLOW WARNING
    // =====================================================

    int big = 1e9;

    // big *= 10; // overflow

    long long safe = 1e9;

    safe *= 10;

    cout << "\nUsing long long avoids overflow.\n";


    return 0;
}


/*
more intresting topics


1. next_permutation()
2. prev_permutation()
3. bitset
4. iota()
5. unique()
6. lambda functions
7. custom comparators
8. deque
9. unordered_map / unordered_set
10. tuples
*/
