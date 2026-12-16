#include <bits/stdc++.h>
using namespace std;

class Student
{
    public:
        string nm;
        int cls;
        char s;
        int id;
};

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    
    Student stdn[n];

    for (int i = 0; i < n; i++)
    {
        cin >> stdn[i].nm >> stdn[i].cls >> stdn[i].s >> stdn[i].id;
    }

    int l = 0;
    int r = n-1;
    while (l < r)
    {
        swap(stdn[l].s, stdn[r].s);

        l++;
        r--;
    }

    for (int i = 0; i < n; i++)
    {
        cout << stdn[i].nm << " " << stdn[i].cls << " " << stdn[i].s << " " << stdn[i].id << "\n";
    }

    return 0;
}