#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    getline(cin, s);

    int vowels = 0;
    for (int i = 0; i < (int)s.size(); i++)
    {
        if (!isspace(s[i]))
        {
            char ch = tolower(s[i]);
            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
                vowels++;
        }
    }

    cout << vowels << "\n";

    return 0;
}