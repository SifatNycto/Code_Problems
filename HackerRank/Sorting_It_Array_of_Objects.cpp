#include <bits/stdc++.h>
using namespace std;

class Student
{
    public:
        string nm;
        int cls;
        char s;
        int id;
        int math_marks;
        int eng_marks;

        int sum()
        {
            return math_marks + eng_marks;
        }
};

bool cmp(Student l, Student r)
{
    int total_l = l.sum();
    int total_r = r.sum();

    if (total_l == total_r)
    {
        return l.id < r.id;
    }
    else
        return total_l > total_r;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    
    Student stdn[n];

    for (int i = 0; i < n; i++)
    {
        cin >> stdn[i].nm >> stdn[i].cls >> stdn[i].s >> stdn[i].id >> stdn[i].math_marks >> stdn[i].eng_marks;
    }

    sort(stdn, stdn + n, cmp);

    for (int i = 0; i < n; i++)
    {
        cout << stdn[i].nm << " " << stdn[i].cls << " " << stdn[i].s << " " << stdn[i].id << " " << stdn[i].math_marks << " " << stdn[i].eng_marks << "\n";
    }

    return 0;
}