#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    
    while (getline(cin, s))
    {
        string letters;
        
        for (char c : s)
            if (c >= 'a' && c <= 'z')
                letters.push_back(c);
    
        
        sort(letters.begin(), letters.end());

        cout << letters << "\n";
    }

    return 0;
}