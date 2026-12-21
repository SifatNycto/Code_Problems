#include <bits/stdc++.h>
#define nl "\n"
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--)
    {
        int n, k;
        cin >> n >> k;

        int a = n * 10;
        // int b = n * 11;
        int c = n * 12;

        if (k >= a && k <= c) cout << "YES" << nl;
        else cout << "NO" << nl;
    }

    return 0;
}