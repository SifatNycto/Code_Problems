#include <bits/stdc++.h>
using namespace std;

void concat(vector<int> &a, vector<int> &b)
{
    vector<int> c = b;

    c.insert(c.end(), a.begin(), a.end());

    for (int i = 0; i < (int)c.size(); i++)
        cout << c[i] << (i+1 == (int)c.size() ? "" : " ");

    cout << "\n";
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> a(n);
    vector<int> b(n);

    for (int i = 0; i < n; i++)
        cin >> a[i];
    
    for (int i = 0; i < n; i++)
        cin >> b[i];
    
    concat(a, b);

    return 0;
}



// int main()
// {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);

//     int n;
//     cin >> n;

//     vector<int> a(n);
//     vector<int> b(n);

//     for (int i = 0; i < n; i++)
//         cin >> a[i];
    
//     for (int i = 0; i < n; i++)
//         cin >> b[i];
    
//     vector<int> c(n+n);

//     for (int i = 0; i < n; i++)
//         c[i] = b[i];
    
//     for (int i = 0; i < n; i++)
//         c[i+n] = a[i];
    
//     for (auto x : c)
//         cout << x << " ";

//     cout << "\n";

//     return 0;
// }