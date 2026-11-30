#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        long long n;
        cin >> n;

        while (n % 2 == 0)
        {
            n /= 2;
        }
        if (n > 1) {
            cout << "YES" << endl;

        }
        else {
            cout << "NO" << endl;
        }



    }

}

// other solution
// #include <iostream>
// using namespace std;

// int main()
// {
//     int t;
//     cin >> t;

//     while (t--)
//     {
//         long long n;
//         cin >> n;

//         bool found = false;

//         for (long long i = 3; i < n; i += 2)
//         {
//             if (n % i == 0)
//             {
//                 found = true;
//                 break;
//             }
//         }

//         if (n % 2 != 0 || found)
//         {
//             cout << "YES" << endl;
//         }
//         else
//         {
//             cout << "NO" << endl;
//         }
//     }

//     return 0;
// }