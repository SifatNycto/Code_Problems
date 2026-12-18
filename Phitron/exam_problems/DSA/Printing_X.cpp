#include <bits/stdc++.h>
#define nl "\n"
#define fastIO() ios_base::sync_with_stdio(0),cin.tie(0),cout.tie(0)
using namespace std;

int main()
{
    fastIO();

    int n;
    cin >> n;

    int center = (n + 1) / 2;

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            if (i == j && i == center) cout << "X";
            else if (i == j) cout << "\\";
            else if (i+j == n+1) cout << "/";
            else cout << " ";
        }

        cout << nl;
    }

    return 0;
}


/*
5

\   /
 \ /
  X
 / \
/   \


7

\     /
 \   /
  \ /
   X
  / \
 /   \
/     \


3

\ /
 X
/ \


*/




  // for (int i = 0; i < (n+1)/2; i++)
    // {
    //     for (int j = 0; j < i; j++) cout << "s";

    //     if (i != (((n + 1) / 2) - 1)) cout << "\\";
    //     else cout << "X";
        


    //     for (int j = n-2; j > 1; j-=2)
    //     {
    //         if (i != (((n + 1) / 2) - 1))
    //         {
    //             cout << "s";
    //         }
    //     }

    //     cout << nl;


    // }