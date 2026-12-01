#include <bits/stdc++.h>
using namespace std;

long long summation(long long arr[], int n)
{
    if (n == 0) return 0;

    return arr[n - 1] + summation(arr, n-1);
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    long long arr[n];
    for (int i = 0; i < n; i++)
        cin >> arr[i];
    
    long long sum = summation(arr, n);

    cout << sum << "\n";

    return 0;
}