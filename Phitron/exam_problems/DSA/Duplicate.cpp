#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n; 
    cin >> n;

    vector<long long> a(n);
    for (int i = 0; i < n; i++)
        cin >> a[i];
    
    sort(a.begin(), a.end());

    bool isDuplicate = false;
    for (int i = 0; i < n-1; i++)
    {
        if (a[i] == a[i+1])
        {
            isDuplicate = true;
            break;
        }
    }

    cout << (isDuplicate ? "YES" : "NO") << "\n";

    return 0;
}