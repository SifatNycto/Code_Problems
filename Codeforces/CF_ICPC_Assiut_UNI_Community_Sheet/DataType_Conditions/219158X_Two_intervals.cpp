#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int l1, r1, l2, r2;
    cin >> l1 >> r1 >> l2 >> r2;

    int starting_point = max(l1, l2);
    int ending_point = min(r1, r2);

    if (starting_point <= ending_point)
        cout << starting_point << " " << ending_point << "\n";
    else
        cout << -1 << "\n";

    return 0;
}