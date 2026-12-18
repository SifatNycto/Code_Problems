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
        int arr[n];
        for (int i = 0; i < n; i++)
            cin >> arr[i];

        long long smallest = LLONG_MAX;

        for (int i = 0; i < n; i++)
        {
            for (int j = i+1; j < n; j++)
            {
                long long temp_small = arr[i] + arr[j] + j - i;
                smallest = min(smallest, temp_small);
            }
        }

        cout << smallest << "\n";
    }

    return 0;
}