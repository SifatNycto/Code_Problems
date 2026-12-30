#include <bits/stdc++.h>
#define nl "\n"
using namespace std;

void solve()
{
    int n, m; cin >> n >> m;

    int minutes = 0;
    while (n != m)
    {
        minutes += n;
        n--;
    }

    cout << minutes << nl;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t; cin >> t;

    while (t--) {solve();}

    return 0;
}