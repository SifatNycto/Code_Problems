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
        int n, x;
        cin >> n >> x;

        int time = 0;
        for (int i = 1; i <= n; i++)
        {
            if (i != x)
            {
                if ((i+x) % 2 == 0)
                {
                    time++;
                }
            }
        }
        cout << time << nl;
    }

    return 0;
}