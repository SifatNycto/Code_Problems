#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    int years = n / 365;
    n %= 365;

    int months = n / 30;
    n %= 30;

    int days = n;

    cout << years << " years\n" << months << " months\n" << days << " days\n";

    return 0;
}