#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    
    vector<long long> a(n);
    for (int i = 0; i < n; i++)
        cin >> a[i];
    
    cout << *max_element(a.begin(), a.end()) << "\n";

    return 0;
}

// long long max_num(vector<long long>& a, int n, int index)
// {
//     if (index == n-1) return a[index];

//     long long temp_max = max_num(a, n, index+1);

//     return max(a[index], temp_max);
// }

// int main()
// {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);

//     int n;
//     cin >> n;
    
//     vector<long long> a(n);
//     for (int i = 0; i < n; i++)
//         cin >> a[i];
    
//     cout << max_num(a, n, 0) << "\n";

//     return 0;
// }