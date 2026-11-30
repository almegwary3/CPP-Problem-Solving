#include<bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n, k;
        cin >> n >> k;

        int a[n];
        size_t i;
        for (size_t i = 0; i < n; i++)
            cin >> a[i];



        if (is_sorted(a, a + n) || k > 1)
            cout << "YES";

        else {
            cout << "NO";
        }
        cout << endl;


    }
}




