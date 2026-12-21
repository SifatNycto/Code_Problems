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
        int n, m;
        cin >> n >> m;

        vector<int> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];

        vector<int> b(m);
        for (int i = 0; i < m; i++) cin >> b[i];

        int sads = 0;

        for (int i = 0; i < m; i++)
        {
            if (a[b[i] - 1] > 0) a[b[i] - 1]--;
            else sads++;
        }

        cout << sads << nl;

    }

    return 0;
}