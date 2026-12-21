#include <bits/stdc++.h>
#define nl "\n"
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int x, y, z;
    cin >> x >> y >> z;

    int a = 2 * x + 3 * y;
    int b = 2 * z + 1 * y;
    int c = 1 * z + 1 * x + 2 * y;

    if (a < b && a < c) cout << a << nl;
    else if (b < a && b < c) cout << b << nl;
    else cout << c << nl;

    return 0;
}
// 2x pop 3y drink