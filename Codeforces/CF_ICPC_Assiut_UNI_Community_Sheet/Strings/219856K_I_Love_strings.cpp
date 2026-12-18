#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    
    while (n--)
    {
        string s, t;
        cin >> s >> t;

        int min_size = min(s.size(), t.size());

        string concat;

        for (int i = 0; i < min_size; i++)
        {
            concat.push_back(s[i]);
            concat.push_back(t[i]);
        }

        if (s.size() > min_size)
            concat.append(s, min_size, s.size() - 1);

        if (t.size() > min_size)
            concat.append(t, min_size, t.size() - 1);
        
        cout << concat << "\n";
    }

    return 0;
}