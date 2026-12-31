#include <bits/stdc++.h>
#define nl "\n"
using namespace std;

void solve()
{
    int n;
    cin >> n;

    int bestSum = 0;
    int bestX = 2;

    for (int i = 2; i <= n; i++)
    {
        int currentSum = 0;
        for (int j = i; j <= n; j+=i)
        {
            currentSum += j;
        }

        if (currentSum > bestSum)
        {
            bestSum = currentSum;
            bestX = i;
        }
    }

    cout << bestX << nl;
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