#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        int a[n];
        bool found = true;
        for (size_t i = 0; i < n; i++)
            cin >> a[i];


        sort(a, a + n);
        for (size_t i = 0; i + 1 < n; i++)
        {
            if (a[i + 1] - a[i] > 1)
            {
                found = false;
                break;
            }

        }
        if (found)
        {
            cout << "YES" << endl;
        }
        else {
            cout << "NO" << endl;

        }

    }
}