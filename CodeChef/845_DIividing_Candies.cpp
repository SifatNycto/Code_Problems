#include <bits/stdc++.h>
#define nl "\n"
using namespace std;

void solve()
{
    int n, x;
    cin >> n >> x;
    vector<int> a(n);
    for (int i = 0; i < n; i++) cin >> a[i];

    sort(a.rbegin(), a.rend());

    for (auto i : a)
    {
        if (i % x == 0)
        {
            cout << i << nl;
            return;
        }
    }
    
    cout << 0 << nl;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--)
    {
        solve();
    }

    return 0;
}