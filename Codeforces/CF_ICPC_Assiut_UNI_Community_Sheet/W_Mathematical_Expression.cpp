#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int a, b, c;
    char s, q;

    cin >> a >> s >> b >> q >> c;

    int result = 0;

    if (s == '+') result = a + b;
    else if (s == '-') result = a - b;
    else if (s == '*') result = a * b;

    (result == c)
        ? cout << "Yes\n"
        : cout << result << "\n";

    return 0;
}





// #include <bits/stdc++.h>
// using namespace std;

// void p(int a, int b, int c)
// {
//     if (a + b == c) cout << "Yes\n";
//     else cout << a + b << "\n";
// }

// void m(int a, int b, int c)
// {
//     if (a - b == c) cout << "Yes\n";
//     else cout << a - b << "\n";
// }

// void mp(int a, int b, int c)
// {
//     if (a * b == c) cout << "Yes\n";
//     else cout << a * b << "\n";
// }


// int main()
// {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);

//     int a, b, c;
//     char s, q;

//     cin >> a >> s >> b >> q >> c;

//     bool isOkay = false;

//     if (s == '+') p(a, b, c);
//     else if (s == '-') m(a, b, c);
//     else if (s == '*') mp(a, b, c);

//     return 0;
// }