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
};

bool cmp(Student l, Student r)
{
    if (l.eng_marks != r.eng_marks)
        return l.eng_marks > r.eng_marks;
    if (l.math_marks != r.math_marks)
        return l.math_marks > r.math_marks;
    return l.id < r.id;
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