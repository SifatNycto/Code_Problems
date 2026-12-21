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
        int n;
        cin >> n;
        string s;
        cin >> s;

        for (int i = 0; i < (int)s.size(); i++)
        {
            if (s[i] == '0') s[i] = '1';
            else if (s[i] == '1') s[i] = '0';
        }

        for (auto c : s) cout << c;

        cout << nl;
    }

    return 0;
}