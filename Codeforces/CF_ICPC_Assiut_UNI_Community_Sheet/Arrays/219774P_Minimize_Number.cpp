#include <bits/stdc++.h>
using namespace std;

bool checker(vector<int>& v)
{
    for (int i : v)
    {
        if (i % 2 != 0)
            return false;
    }

    return true;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<int> v(n);

    for (int i = 0; i < n; i++)
        cin >> v[i];

    int times = 0;

    while (checker(v))
    {
        for (auto &x : v)
            x /= 2;

        times++;
    }

    cout << times << "\n";

    return 0;
}

/*

8 12 40
4 6  20
2 3  10

*/