#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, q;
    cin >> n >> q;

    int a[n];
    for (int i = 0; i < n; i++) // O(N)
        cin >> a[i];
    
    sort(a, a+n);               // O(NlogN)

    for (int i = 0; i < q; i++) // O(Q)
    {
        int value;
        cin >> value;

        int flag = 0;
        
        int left = 0;
        int right = n-1;

        while (!(left > right)) // O(logN)
        {
            int mid = (left + right) / 2;

            if (a[mid] == value)
            {
                flag = 1;
                break;
            }
            else if (a[mid] > value)
            {
                right = mid - 1;
            }
            else
            {
                left = mid + 1;
            }
        }
        
        if (flag == 1)
            cout << "found\n";
        else
            cout << "not found\n";
    }

    return 0;
}

// O(N) + O(NlogN) + O(Q * logN)
// smallest O(N)
// greatest (both O(NlogN) and O(Q * logN) are same)
// so greatest O(NlogN) we can take ***********