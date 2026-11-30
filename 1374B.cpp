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

        int cout2 = 0;  int count3 = 0;

        while (n % 2 == 0)
        {
            n /= 2;
            cout2++;
        }
        while (n % 3 == 0)
        {
            n /= 3;
            count3++;
        }


        if (n != 1 || cout2 > count3)
        {
            cout << -1 << endl;
        }
        else
        {
            cout << count3 + count3 - cout2 << endl;
        }

    }
}