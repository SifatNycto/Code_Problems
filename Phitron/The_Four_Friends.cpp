#include <bits/stdc++.h>
using namespace std;

#define all(x) (x).begin(), (x).end()

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int a, b, c, d;
    cin >> a >> b >> c >> d;

    int max = a;
    if (b > max) max = b;
    if (c > max) max = c;
    if (d > max) max = d;

    int max_count = 0;
    if (a == max) max_count++;
    if (b == max) max_count++;
    if (c == max) max_count++;
    if (d == max) max_count++;

    if (max_count > 1)
        cout << "Tie\n";
    else if (a == max)
        cout << "Rahim\n";
    else if (b == max)
        cout << "Karim\n";
    else if (c == max)
        cout << "Sakib\n";
    else
        cout << "Nabil\n";

    return 0;
}