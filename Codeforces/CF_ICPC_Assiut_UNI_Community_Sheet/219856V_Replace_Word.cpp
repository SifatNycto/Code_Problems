#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    cin >> s;

    string egypt = "EGYPT";
    string replacement = " ";

    int position = 0;
    while ((position = s.find(egypt, position)) != string::npos)
    {
        s.replace(position, egypt.size(), replacement);
        position += replacement.size();
    }

    cout << s << "\n";

    return 0;
}