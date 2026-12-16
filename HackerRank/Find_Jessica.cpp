#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string s;
    getline(cin, s);

    stringstream ss(s);
    string sss;

    while (ss >> sss)
    {
        if (sss == "Jessica")
        {
            cout << "YES\n";
            return 0;
        }
    }

    cout << "NO\n";

    return 0;
}







// int main() {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);

//     string s;
//     if (!getline(cin, s)) {
//         return 0;
//     }

//     const string target = "Jessica";
//     size_t pos = s.find(target);

//     while (pos != string::npos) {
//         bool left_ok = (pos == 0) || (s[pos - 1] == ' ');
//         bool right_ok = (pos + target.size() == s.size()) || (s[pos + target.size()] == ' ');

//         if (left_ok && right_ok) {
//             cout << "YES\n";
//             return 0;
//         }

//         pos = s.find(target, pos + 1);
//     }

//     cout << "NO\n";
//     return 0;
// }