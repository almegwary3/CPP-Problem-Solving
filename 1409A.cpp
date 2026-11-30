// #include<bits/stdc++.h>
// using namespace std;
// int main()
// {
//     long long t;
//     cin >> t;
//     while (t--) {
//         int a, b;
//         cin >> a >> b;
//         int ans;
//         int lastnum;
//         int count = 0;
//         int c;


//         if (a == b) {
//             cout << a - b << endl;
//             break;
//         }

//         if (a < b) {
//             ans = b - a;
//             lastnum = ans % 10;
//             count++;
//             ans = ans - lastnum;
//             c = ans / 10;
//             count += c;
//         }
//         else if (a > b) {
//             ans = a - b;
//             lastnum = ans % 10;
//             count++;
//             ans = ans - lastnum;
//             c = ans / 10;
//             count += c;
//         }


//         cout << count << endl;

//     }
// }


#include <bits/stdc++.h>
using namespace std;

int main()
{
    long long t;
    cin >> t;

    while (t--)
    {
        int a, b;
        cin >> a >> b;

        int ans;
        int count = 0;

        if (a == b)
        {
            cout << 0 << endl;
            continue;
        }

        if (a < b)
            ans = b - a;
        else
            ans = a - b;

        count = ans / 10;

        if (ans % 10 != 0)
            count++;

        cout << count << endl;
    }
}
