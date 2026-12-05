#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--)
    {
        int n, m;
        cin >> n >> m;

        vector<string> s(n);
        for (int i = 0; i < n; i++)
            cin >> s[i];
        
        int result = INT_MAX;
        for (int i = 0; i < n; i++)
        {
            for (int j = i+1; j < n; j++)
            {
                int costs = 0;
                for (int k = 0; k < m; k++)
                {
                    costs += abs(s[i][k] - s[j][k]);
                }

                result = min(result, costs);
            }
        }

        cout << result << "\n";
    }

    return 0;
}