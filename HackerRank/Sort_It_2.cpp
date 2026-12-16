#include <bits/stdc++.h>
using namespace std;

int *sort_it(int n)
{
    int *arr = new int[n];
    
    for (int i = 0; i < n; i++)
        cin >> arr[i];
    
    sort(arr, arr + n, greater<int>());

    return arr;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    int *final = sort_it(n);

    for (int i = 0; i < n; i++)
        cout << final[i] << " ";

    cout << "\n";

    delete[] final;
    
    return 0;
}