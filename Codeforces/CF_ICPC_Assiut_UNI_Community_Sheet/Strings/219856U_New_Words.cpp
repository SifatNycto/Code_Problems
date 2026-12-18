#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;

    int e, g, y, p, t;
    e = g = y = p = t = 0;

    for (char c : s)
    {
        if (c >= 'A' && c <= 'Z')
            c = c + 32;
        
        if (c == 'e') e++;
        else if (c == 'g') g++;
        else if (c == 'y') y++;
        else if (c == 'p') p++;
        else if (c == 't') t++;
    }

    cout << min({e, g, y, p, t}) << "\n";

    return 0;
}