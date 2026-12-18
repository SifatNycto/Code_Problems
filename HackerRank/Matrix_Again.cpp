#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m;
    cin >> n >> m;

    int matrix[n][m];
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            cin >> matrix[i][j];
    
    for (int j = 0; j < m; j++)
        cout << matrix[n-1][j] << " ";

    cout << "\n";

    for (int i = 0; i < n; i++)
        cout << matrix[i][m-1] << " ";

    cout << "\n";

    return 0;
}