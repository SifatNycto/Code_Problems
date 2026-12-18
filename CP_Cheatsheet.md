# 🏆 Competitive Programming Cheatsheet

## Contest Template

### ⚡ Fast I/O
```cpp
#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // Code here

    return 0;
}
```

```cpp
#include <bits/stdc++.h>
#define ll long long int
#define all(x) x.begin(), x.end()
#define nl '\n'
#define fastIO() ios_base::sync_with_stdio(0),cin.tie(0),cout.tie(0)
using namespace std;

int main()
{
    fastIO();

    // Code here

    return 0;
}
```

---

### Master Template for CP
```cpp
#include <bits/stdc++.h>
using namespace std;

// Type aliases
using ll = long long;
using ull = unsigned long long;
using ld = long double;
using pii = pair<int, int>;
using pll = pair<ll, ll>;

// Shorthand macros
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()
#define sz(x) (int)(x).size()
#define pb push_back

// Useful constants
constexpr ll INF = 1e18;
constexpr int MOD = 1e9 + 7; // or 998244353
constexpr char nl = '\n';

void solve() {
    // Write your solution for a single test case here
    
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t; // Comment this line out for single-test-case problems
    while (t--) {
        solve();
    }

    return 0;
}
```

---

## Test cases handling
```cpp
int t;
cin >> t;

while(t--) {

    int n;
    cin >> n;

    // solve this test case

}
```
---

### Range based loop
```cpp
for(int x : a) {
    cout << x << " ";
}
```

---


### Macros
Range
```cpp
#define all(x) (x).begin(), (x).end()
#define rall(x) (x).rbegin(), (x).rend()

// sort(all(v));
// sort(rall(v));
// reverse(all(v));
```

### Swap
for swapping 
```cpp
swap(a, b);
```
swap header ->
```cpp
#include <utility>
```
### Sort
Sorting header ->
```cpp
#include <algorithm>
```
---

```cpp
// Sorting
sort(a.begin(), a.end());
sort(a, a + n);

// Descending:
sort(a.rbegin(), a.rend());
sort(a, a + n, greater<int>());

// complexity of sort() is NlogN

// min/max
min(a,b);
max(a,b);
```
---

### Boolen function
```cpp
bool isEven(int x) {
    return x % 2 == 0;
}

if(isEven(x)) {
    cout << "Even";
}
```

---

### Binary Search 
Standard Template
```cpp
long long lo = 0, hi = 1e18;

while(lo < hi) {
    long long mid = lo + (hi - lo) / 2;

    if(check(mid))
        hi = mid;
    else
        lo = mid + 1;
}
```
---

### Sort
Ascending order
```cpp
sort(a.begin(), a.end());
```
Descending order
```cpp
sort(a.rbegin(), a.rend());
```


---

### Iteration 
```cpp
for (string::iterator i = s.begin(); i < s.end(); i++)
        cout << *i << " ";
```
or,
```cpp
for (auto i = s.begin(); i < s.end(); i++)
        cout << *i << " ";
```

---


### Map
For Frequency the occurance
```text
1 2 2 3 3 3
```

```cpp
// O(log n) access
map<int,int> mp;

for(int x : a) {
    mp[x]++;
}
```

```text
mp[1] = 1
mp[2] = 2
mp[3] = 3
```

### Unordered Map
```cpp
// O(1) access
unordered_map<int,int> mp;
```

### Set
For storing unique values in sorted order

```cpp
set<int> s;

s.insert(5);
s.insert(2);
s.insert(5);
s.insert(10);
```
Output
```text
2 5 10
```

---


### Unique finding
Boolean array approach
```cpp
bool seen[26] = {};
int distinct = 0;

for (char c : username)
{
    int index = c - 'a';

    if (!seen[index])
    {
        seen[index] = true;
        distinct++;
    }
}
```

Set approach
```cpp
set<char> uniqueCharacters;

for (char c : items)
    uniqueCharacters.insert(c);
```











---


### Rule 1: Plus (`+`) vs. Minus (`-`)

* **Character to Number (Index):** **SUBTRACT (`-`)**
  * *Why?* You want to "strip away" the base ASCII value to get a clean 0-based index or numerical value.
  * *Example:* `s[i] - 'a'` converts a letter character into an index from 0 to 25.
* **Number (Index) to Character:** **ADD (`+`)**
  * *Why?* You want to "shift" a plain number up into the valid ASCII character range.
  * *Example:* `i + 'a'` converts an index 0–25 back into a letter character.

---

### Rule 2: `'0'` vs. `'a'` vs. `'A'`

* Use **`'0'`** when working with digits (`'0'` through `'9'`).
* Use **`'a'`** when working with lowercase letters (`'a'` through `'z'`).
* Use **`'A'`** when working with uppercase letters (`'A'` through `'Z'`).

---

### Quick Reference Table

| Goal | Operation | Example | Explanation |
| :--- | :--- | :--- | :--- |
| **Char Digit to Int** (`'5'` -> `5`) | `c - '0'` | `'5' - '0'` | `53 - 48 = 5` |
| **Int to Char Digit** (`5` -> `'5'`) | `num + '0'` | `5 + '0'` | `5 + 48 = 53` (prints `'5'`) |
| **Char Letter to Index** (`'c'` -> `2`) | `c - 'a'` | `'c' - 'a'` | `99 - 97 = 2` |
| **Index to Char Letter** (`2` -> `'c'`) | `i + 'a'` | `2 + 'a'` | `2 + 97 = 99` (prints `'c'`) |




---



## Sum by Recusion 

```cpp
long long summation(long long arr[], int n)
{
    if (n == 0) return 0;

    return arr[n - 1] + summation(arr, n-1);
}
```





---
---
---

```text
some
```

```cpp
while (t--)
    {
        int n, m;
        cin >> n >> m;

        vector<string> s(n);
        for (int i = 0; i < n; i++)
            cin >> s[i];
        
        int result = INT_MAX;
        for (int i = 0; i < n; i++)
        {
            for (int j = i+1; j < n; j++)
            {
                int costs = 0;
                for (int k = 0; k < m; k++)
                {
                    costs += abs(s[i][k] - s[j][k]);
                }

                result = min(result, costs);
            }
        }

        cout << result << "\n";
    }
```








---

```cpp
for (char c = 'a'; c <= 'z'; c++) {
        int count = freq[c - 'a'];
        if (count > 0) {
            cout << c << " : " << count << "\n";
        }
```
---
```cpp
for (int i = 0; i < (int)freq.size(); i++) {
    if (freq[i] > 0) {
        char ch = 'a' + i;
        cout << ch << " : " << freq[i] << "\n";
    }
}
```


--- 

## Prefix Sum

```cpp
vector<long long> pref(n+1, 0);
    for (int i = 1; i <= n; i++)
    {
        int x;
        cin >> x;
        pref[i] = pref[i - 1] + x;
    }

    while (q--)
    {
        int l, r;
        cin >> l >> r;
        cout << pref[r] - pref[l - 1] << "\n";
    }
```
