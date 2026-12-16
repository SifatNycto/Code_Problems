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
        string s, x;
        cin >> s >> x;

        string r = "#";

        int position = 0;

        while ((position = s.find(x, position)) != string::npos)
        {
            s.replace(position, x.size(), r);
            position += r.size();
        }

        cout << s << "\n";
    }

    return 0;
}