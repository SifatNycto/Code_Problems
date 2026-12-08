#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    double n;
    cin >> n;

    int nn = n;

    double nnn = n - nn;

    if (nnn == 0) cout << "int " << nn << "\n";
    else cout << "float " << nn << " " << nnn << "\n";

    return 0;
}