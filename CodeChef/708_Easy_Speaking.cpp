#include <bits/stdc++.h>
#define nl "\n"
using namespace std;

bool isConsonant(char c)
{
    char ch[5] = {'a', 'e', 'i', 'o', 'u'};

    bool isVowel = false;
    for (int i = 0; i < 5; i++)
    {
        if (ch[i] == c) isVowel = true;
    }

    if (isVowel) return false;
    else return true;
}

void solve()
{
    int n;
    cin >> n;

    string s;
    cin >> s;

    int consoStreak = 0;
    int hard = false;

    for (int i = 0; i < n; i++)
    {
        if (isConsonant(s[i]))
            consoStreak++;

        if (!isConsonant(s[i]))
            consoStreak = 0;
        
        if (consoStreak == 4)
        {
            hard = true;
            break;
        }
    }

    if (hard) cout << "Yes" << nl;
    else cout << "No" << nl;

    return;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--)
    {
        solve();
    }

    return 0;
}