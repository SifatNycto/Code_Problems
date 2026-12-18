#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> v(n);
    for (int i = 0; i < n; i++)
        cin >> v[i];
    
    int l = 0;
    int r = (int)v.size() - 1;

    while (l < r)
    {
        // or using swap();
        int temp = v[l];
        v[l] = v[r];
        v[r] = temp;

        l++;
        r--;
    }

    for (auto x : v)
        cout << x << " ";

    cout << "\n";

    return 0;
}

// int main()
// {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);

//     int n;
//     cin >> n;

//     vector<int> a(n);
//     for (int i = 0; i < n; i++)
//         cin >> a[i];
    
//     reverse(a.begin(), a.end());

//     for (auto x : a)
//         cout << x << " ";

//     cout << "\n";

//     return 0;
// }