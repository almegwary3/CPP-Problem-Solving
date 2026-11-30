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
        vector<int>oddarry;

        int total = 0;

        for (size_t i = 0; i < n; i++)
            cin >> a[i];

        for (size_t i = 0; i < n; i++)
        {
            if (a[i] % 2 != 0)
            {
                oddarry.push_back(a[i]);
            }
        }
        for (size_t i = 0; i < oddarry.size(); i++)
        {
            total += oddarry[i];
        }

        if (total % 2 == 0)
        {
            cout << "YES" << endl;
        }
        else {
            cout << "NO" << endl;

        }


    }

}