#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--)
    {
        int n;
        string s;
        cin >> n >> s;

        bool visited[26] = {false};

        int balloons = 0;

        for (int i = 0; i < s.size(); i++)
        {
            if (!visited[s[i] - 'A'])
            {
                balloons += 2;
                visited[s[i] - 'A'] = true;
            }
            else
                balloons++;
        }
        
        cout << balloons << "\n";
    }

    return 0;
}