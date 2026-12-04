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
        int n;
        cin >> n;

        int a[n];
        int even = 0;
        int odd = 0;
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];

            if (a[i] % 2 == 0) even++;
            else odd++;
        }

        if (n % 2 != 0)
            cout << -1 << "\n";
        else 
        {
            if (even == odd)
                cout << 0 << "\n";
            
            if (even > n/2)
                cout << even - n/2 << "\n";
            
            if (odd > n/2)
                cout << odd - n/2 << "\n";
        }

    }

    return 0;
}