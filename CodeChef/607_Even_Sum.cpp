#include <bits/stdc++.h>
using namespace std;

void solve()
{
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++)
        cin >> a[i];
    
    int sum = 0;
    for (auto x : a) sum += x;

    bool isSumEven = false;
    for (int i = 0; i < n; i++)
    {
        if ((sum - a[i]) % 2 == 0)
        {
            isSumEven = true;
            break;
        }
    }

    cout << (isSumEven ? "Yes" : "No") << "\n";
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