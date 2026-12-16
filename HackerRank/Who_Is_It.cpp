#include <bits/stdc++.h>
using namespace std;

class Student
{
    public:
        int id;
        string name;
        char section;
        int marks;
};

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--)
    {
        Student stdnt[3];

        for (int i = 0; i < 3; i++)
            cin >> stdnt[i].id >> stdnt[i].name >> stdnt[i].section >> stdnt[i].marks;
        
        
        Student max = stdnt[0];

        for (int i = 1; i < 3; i++)
        {
            if (stdnt[i].marks > max.marks)
                max = stdnt[i];
            else if (stdnt[i].marks == max.marks && stdnt[i].id < max.id)
                max = stdnt[i];
        }

        cout << max.id << " " << max.name << " " << max.section << " " << max.marks << "\n";
    }

    return 0;
}