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
        long long m, a, b, c;
        cin >> m >> a >> b >> c;

        long long pro = a * b * c;
        if (m == 0)
            cout << 0 << "\n";

        else if (m % pro == 0)
            cout << m / pro << "\n";

        else
            cout << -1 << "\n";
    }

    return 0;
}