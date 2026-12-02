#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {

    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    // int n;
    // string s;
    // int k; // not printed if k = 0 then 2nd line empty
    // //stack<int> memory;
    // stack<int> memory;

    while (t--)
    {
        int n;
        string s;
        int k; // not printed if k = 0 then 2nd line empty
        //stack<int> memory;
        vector<int> memory;
        stack<int> printed;
        cin >> n;
        cin >> s;

        
        for (int i = 0; i < s.size(); i++)
        {
            if (s[i] == '1')
            {
                memory.push_back(i+1);
            }
            if (s[i] == '2')
            {
                memory.push_back(i+1);
            }
            
            if (s[i] == '3')
            {
                if (!memory.empty())
                {
                    printed.push(memory.back());
                    memory.back();
                    memory.push_back(i+1);
                }
            }
        }

        cout << s.size() - printed.size() << "\n";
        for (int i : memory)
            cout << i << " ";
        cout << "\n";


    }

    return 0;
}