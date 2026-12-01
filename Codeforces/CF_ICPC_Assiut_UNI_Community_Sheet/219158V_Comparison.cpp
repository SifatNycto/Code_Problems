#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int a, b;
    char s;
    cin >> a >> s >> b;

    bool isRight = false;

    if (s == '>') isRight = (a > b);
    else if (s == '=') isRight = (a == b);
    else if (s == '<') isRight = (a < b);

    cout << (isRight ? "Right\n" : "Wrong\n");
    
    return 0;
}







// oop: class obj style

// class comp
// {
//     public:
//         int a, b;

//         comp(int a, int b)
//         {
//             this->a = a;
//             this->b = b;
//         }

//         void greater()
//         {
//             if (a > b)
//                 cout << "Right\n";
//             else
//                 cout << "Wrong\n";
//         }

//         void less()
//         {
//             if (a < b)
//                 cout << "Right\n";
//             else
//                 cout << "Wrong\n";
//         }
        
//         void equal()
//         {
//             if (a == b)
//                 cout << "Right\n";
//             else
//                 cout << "Wrong\n";
//         }


// };

// int main()
// {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);

//     int a, b;
//     char s;
//     cin >> a >> s >> b;

//     comp c(a, b);

//     if (s == '>') c.greater();
//     else if (s == '=') c.equal();
//     else if (s == '<') c.less();

//     return 0;
// }