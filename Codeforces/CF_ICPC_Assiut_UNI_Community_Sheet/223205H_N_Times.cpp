#include <bits/stdc++.h>
using namespace std;



class Ntimes
{
    public:
        int n;
        char c;
        
        Ntimes(int n, int c)
        {
            this->n = n;
            this->c = c;
        }

        void print_n_times()
        {
            while (n--)
                cout << c << " ";
        }
};

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--)
    {
        int n;
        char c;
        cin >> n >> c;

        Ntimes times(n, c);

        times.print_n_times();
    
        cout << "\n";
    }

    return 0;
}