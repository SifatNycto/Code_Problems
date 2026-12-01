#include <bits/stdc++.h>
using namespace std;

void recur(int n)
{
    if (n == 0)
        return;

    recur(n/10);

    cout << n % 10 << " ";
}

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

        if (n == 0)
            cout << 0 << "\n";
        else
        {
            recur(n);
            cout << "\n";
        }
    }

    return 0;
}