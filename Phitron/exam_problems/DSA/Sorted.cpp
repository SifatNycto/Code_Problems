#include <bits/stdc++.h>
#define nl "\n"
#define fastIO() ios_base::sync_with_stdio(0),cin.tie(0),cout.tie(0)
using namespace std;

int main()
{
    fastIO();

    int t;
    cin >> t;

    while (t--)
    {
        int n;
        cin >> n;

        vector<int> a(n);
        for (int i = 0; i < n; i++)
            cin >> a[i];
        
        bool isSorted = true;
        for (int i = 0; i < n-1; i++)
        {
            if (a[i] > a[i+1])
            {
                isSorted = false;
                break;
            }
        }

        cout << (isSorted ? "YES" : "NO") << nl;
    }

    return 0;
}