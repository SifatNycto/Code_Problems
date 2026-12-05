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

        int count = 0;

        while (n > 0)
        {
            count += n / 4;
            n %= 4;
            if (n >= 2)
            {
                count += n / 2;
                n %= 2;
            }
        
        }

        cout << count << "\n";
    }

    return 0;
}