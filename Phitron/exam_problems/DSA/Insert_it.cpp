#include <bits/stdc++.h>
#define nl "\n"
#define fastIO() ios_base::sync_with_stdio(0),cin.tie(0),cout.tie(0)
using namespace std;

int main()
{
    fastIO();

    int n, m, x;

    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; i++)
        cin >> a[i];
    
    cin >> m;
    vector<int> b(m);
    for (int i = 0; i < m; i++)
        cin >> b[i];
    
    cin >> x;

    a.insert(a.begin() + x, b.begin(), b.end());

    for (auto i : a)
        cout << i << " ";
    
    cout << nl;

    return 0;
}