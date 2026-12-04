#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--)
    {
        string s;
        cin >> s;

        int l = 0;
        int r = 0;

        for (int i = 0; i < 6; i++)
        {
            if (i < 3)
                l += s[i] - '0';
            if (i >= 3)
                r += s[i] - '0';
        }

        if (l == r)
            cout << "YES\n";
        else
            cout << "NO\n";
    }

    return 0;
}