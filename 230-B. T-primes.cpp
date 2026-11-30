
// #include<bits/stdc++.h>
// using namespace std;
// int main()
// {
//     int n;
//     cin >> n;


//     long long a[n];
//     int i;
//     for (i = 0; i < n; i++)
//         cin >> a[i];

//     int counter;
//     for (i = 0; i < n; i++)
//     {
//         counter = 0;
//         for (int j = 1; j <= a[i]; j++)
//         {
//             if (a[i] % j == 0)
//             {
//                 counter++;

//             }
//         }
//         if (counter == 3) {
//             cout << "YES" << endl;
//         }
//         else {
//             cout << "NO" << endl;
//         }
//     }
// }

// The code Previouse there is wrong in TLE

#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n;
    cin >> n;

    long long a[n];

    for (int i = 0; i < n; i++)
        cin >> a[i];

    for (int i = 0; i < n; i++)
    {
        int counter = 0;

        for (long long j = 1; j * j <= a[i]; j++)
        {
            if (a[i] % j == 0)
            {
                counter++;

                if (j != a[i] / j)
                    counter++;
            }
        }

        if (counter == 3)
            cout << "YES\n";
        else
            cout << "NO\n";
    }
}